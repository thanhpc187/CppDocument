# Dự án học C++ — D:\\LearningCpp\\CppDocument

Chào mừng! Đây là kho lưu trữ quá trình học C++ của bạn. Mục tiêu của repo là tổ chức kiến thức, ví dụ và bài tập theo từng chương để dễ theo dõi và thực hành.

Mục tiêu chính
- Tổ chức kiến thức C++ theo 14 chương từ cơ bản tới nâng cao.
- Mỗi chương có `README.md`, ví dụ minh họa và bài tập.

Cấu trúc chính
- `chapters/NN_Name/` — thư mục cho mỗi chương (ví dụ `chapters/01_Introduction`).
- `examples/` — ví dụ độc lập, có thể build riêng.
- `tools/` — (tùy chọn) script, mẫu CMake, helper.

Nhanh chóng bắt đầu (Windows)

1) Biên dịch nhanh một file với g++ (MinGW-w64 / MSYS2):

```powershell
g++ -std=c++17 -O2 -Wall -Wextra D:\\LearningCpp\\CppDocument\\examples\\hello_world\\hello.cpp -o D:\\LearningCpp\\CppDocument\\examples\\hello_world\\hello.exe
D:\\LearningCpp\\CppDocument\\examples\\hello_world\\hello.exe
```

2) Dùng CMake cho project nhiều file:

```powershell
cd D:\\LearningCpp\\CppDocument\\examples\\hello_world
mkdir build; cd build
cmake .. -G "NMake Makefiles"   # hoặc "Visual Studio 17 2022" / "MinGW Makefiles"
cmake --build . --config Release
```

Quy ước đặt tên
- Ví dụ: `chapters/NN_Name/example_X.cpp` hoặc `examples/name/`.
- Dùng `CMakeLists.txt` nhỏ trong mỗi folder để build ví dụ nếu cần.

Gợi ý công cụ
- VS Code + C/C++ extension + CMake Tools.
- MinGW-w64 (g++) hoặc Visual Studio (MSVC).

Gợi ý bước tiếp theo
- Nếu bạn muốn, tôi có thể tạo ví dụ nhỏ cho từng chương hoặc cấu hình `tasks.json`/`launch.json` cho VS Code để build & debug nhanh.

---
Phiên bản README này chỉ giới thiệu repository và cách chạy ví dụ; các hướng dẫn thao tác Git (push/pull/remote) được cung cấp riêng theo yêu cầu.
## Dự án học C++ — D:\\LearningCpp\\CppDocument

Chào mừng! Đây là kho lưu trữ quá trình học C++ của bạn: mỗi chương (chapter) có một thư mục riêng, kèm ví dụ và bài tập để bạn thực hành.

Mục tiêu
- Tổ chức kiến thức C++ theo các chương rõ ràng.
- Có ví dụ chạy được trên Windows (MinGW/MSYS2 hoặc MSVC) và cấu hình CMake để dễ mở rộng.

Cấu trúc thư mục (tổng quan)
- `chapters/01_Introduction` … `chapters/14_ExceptionHandling` — mỗi chương có `README.md`, ví dụ minh họa, bài tập.
- `examples/` — ví dụ độc lập (ví dụ: `examples/hello_world`).
- `tools/` — (tùy chọn) script, mẫu CMake, helper.

Nhanh chóng bắt đầu (Windows)

1) Biên dịch nhanh bằng g++ (MinGW-w64 / MSYS2):

```powershell
g++ -std=c++17 -O2 -Wall -Wextra D:\\LearningCpp\\CppDocument\\examples\\hello_world\\hello.cpp -o D:\\LearningCpp\\CppDocument\\examples\\hello_world\\hello.exe
D:\\LearningCpp\\CppDocument\\examples\\hello_world\\hello.exe
```

2) Biên dịch bằng MSVC (`cl`) — chạy trong "x64 Native Tools Command Prompt":

```powershell
cl /EHsc /std:c++17 D:\\LearningCpp\\CppDocument\\examples\\hello_world\\hello.cpp /Fe:D:\\LearningCpp\\CppDocument\\examples\\hello_world\\hello.exe
D:\\LearningCpp\\CppDocument\\examples\\hello_world\\hello.exe
```

3) Dùng CMake (dành cho projects nhiều file):

```powershell
cd D:\\LearningCpp\\CppDocument\\examples\\hello_world
mkdir build; cd build
cmake .. -G "NMake Makefiles"      # hoặc "Visual Studio 17 2022" / "MinGW Makefiles"
cmake --build . --config Release
```

Quy ước đặt tên và tổ chức bài tập
- Mỗi bài tập/ ví dụ: `chapters/NN_Name/example_X.cpp` hoặc `examples/name/`.
- Dùng `CMakeLists.txt` nhỏ ở mỗi folder nếu muốn build riêng từng ví dụ.

Hướng dẫn push lên GitHub (PowerShell)
- Bước 1: Kiểm tra trạng thái git và commit thay đổi cục bộ:

```powershell
cd D:\\LearningCpp\\CppDocument
git status
git add .
git commit -m "Initialize CppDocument: chapters, examples, README and hello example"
```

- Bước 2: Thiết lập remote (nếu chưa có) và push:

1) Tạo repository trên GitHub (trên web) — copy URL HTTPS hoặc SSH.

2a) Nếu dùng HTTPS (ví dụ: https://github.com/<username>/CppDocument.git):

```powershell
git remote add origin https://github.com/<username>/CppDocument.git
git branch -M main
git push -u origin main
```

Khi được yêu cầu, bạn có thể đăng nhập bằng Git Credential Manager hoặc dán token (Personal Access Token) thay cho mật khẩu nếu GitHub yêu cầu.

2b) Nếu dùng SSH (khuyến nghị nếu bạn thấy tiện):

```powershell
# nếu chưa có SSH key
ssh-keygen -t ed25519 -C "your_email@example.com"
# copy nội dung file id_ed25519.pub và dán vào GitHub > Settings > SSH and GPG keys
git remote add origin git@github.com:<username>/CppDocument.git
git push -u origin main
```

Lưu ý khi push
- Nếu remote đã tồn tại và bạn muốn thay đổi URL: `git remote set-url origin <url>`.
- Nếu push bị từ chối vì branch khác, kiểm tra `git pull --rebase origin main` trước khi push.

Công cụ đề xuất
- VS Code + C/C++ extension (Microsoft) + CMake Tools.
- MinGW-w64 (chạy g++) hoặc Visual Studio (MSVC) cho trải nghiệm debug tốt.

Gợi ý bước tiếp theo
- Tôi có thể tự động tạo file ví dụ nhỏ cho từng chương hoặc cấu hình `tasks.json`/`launch.json` cho VS Code để bạn build & debug bằng một nút bấm — chọn 1 trong các tuỳ chọn đó và tôi sẽ thực hiện.

-- Tài liệu được cập nhật để rõ ràng và chuyên nghiệp hơn; nếu bạn muốn phiên bản tiếng Anh, tôi sẽ thêm.
