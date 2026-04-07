C++ University Homework Collection
Tổng hợp danh sách bài tập lập trình C++ trong chương trình đào tạo, tập trung vào mảng 2D, con trỏ, cấu trúc dữ liệu, thuật toán đệ quy và quản lý bộ nhớ.

+ Môi trường phát triển (Development Environment)
•	IDE: Visual Studio 2022.
•	Ngôn ngữ: C++.
•	Compiler: MSVC (Microsoft Visual C++).

+ Kỹ thuật lập trình nổi bật
Trong dự án này, mình đã áp dụng một số kỹ thuật lập trình C++ nâng cao để tối ưu hóa mã nguồn và tăng tính tái sử dụng:
•	Con trỏ hàm (Function Pointers): Đây là kỹ thuật cốt lõi giúp mình thực hiện "Lập trình hàm" (Functional Programming) cơ bản. Thay vì viết nhiều hàm riêng biệt, mình đã tạo các hàm khung (như demSo, tinhTong, timGiaTri) nhận một hàm kiểm tra làm tham số để quyết định logic xử lý.
•	Trừu tượng hóa Logic (Logic Abstraction): Mã nguồn được tách biệt rõ ràng giữa các hàm kiểm tra tính chất số (số nguyên tố, số hoàn thiện, số chính phương) và các hàm duyệt cấu trúc dữ liệu ma trận.
•	Kỹ thuật xử lý Ma trận tối ưu:Duyệt đường chéo: Tối ưu độ phức tạp thuật toán từ O(n^2) xuống O(n) khi tính toán trên đường chéo chính và đường chéo phụ.
•	Xử lý biên: Sử dụng các điều kiện lọc tọa độ để tính toán chính xác trên các phần tử bao quanh ma trận.
•	Lập trình phòng ngừa (Defensive Programming): Trong các phép toán tích ma trận, mình đã thêm các bước kiểm tra tràn số (Overflow checking) bằng cách so sánh với giới hạn LLONG_MAX và LLONG_MIN để đảm bảo chương trình không bị lỗi logic khi xử lý dữ liệu lớn.
•	Quản lý bộ nhớ: Sử dụng kỹ thuật cấp phát động và quản lý mảng thông qua con trỏ cấp 2 (int**), giúp linh hoạt trong việc thay đổi kích thước dữ liệu tùy theo nhu cầu của bài toán.

+ Danh mục bài tập

1. Đệ quy & Thuật toán quay lui
•	Tập trung vào tư duy đệ quy và các bài toán tối ưu không gian trạng thái.
•	Toán học: Tính tổng các dãy số phức tạp.
•	Dãy số: Tìm số hạng thứ của dãy Fibonacci.
•	Xử lý mảng: Đếm số lẻ, chẵn, âm, dương; tìm Min/Max và sắp xếp mảng bằng đệ quy.
- Thuật toán kinh điển:
•	Mã đi tuần (Knight's Tour): Tìm đường đi cho quân Mã trên bàn cờ.
•	8 Quân hậu (8-Queens): Đặt 8 quân hậu không ăn được nhau.
•	Hoán vị: Phát sinh tất cả các hoán vị của tập hợp n phần tử.
- Bài toán ứng dụng: Tính số cách bố trí khách hàng thuê máy tính.

2. Cấp phát động & Con trỏ
•	Kỹ thuật quản lý bộ nhớ và sử dụng ký pháp độ dời để tối ưu hóa việc truy cập dữ liệu.
•	Quản lý mảng động: Thêm, xóa phần tử tại vị trí bất kỳ (đầu, cuối, giữa mảng).
•	Thống kê nâng cao: Tính tổng và đếm các số đặc biệt như số chính phương, số nguyên tố, số đối xứng, số hoàn thiện.
•	Ký pháp độ dời (Pointer Offset): Áp dụng để duyệt và tính toán trên mảng và ma trận.
•	Xử lý ma trận động: Hoán vị dòng/cột, kiểm tra tính tăng/giảm và sắp xếp ma trận.

3. Ma trận & Giải thuật cơ bản
•	Các thao tác xử lý dữ liệu trên mảng hai chiều.
•	Kiểm tra & Thống kê: Đếm điểm yên ngựa, số cực đại, cực tiểu và các loại số đặc biệt trong ma trận.
•	Xử lý dòng/cột: Tìm Max trên dòng, Min trên cột và kiểm tra tính đơn điệu.
•	Hình học ma trận: Tính toán trên đường chéo chính, đường chéo phụ và các phần tử nằm trên biên.
•	Toán học ma trận: Cộng, trừ và nhân hai ma trận cùng kích thước.

+ Hướng dẫn chạy chương trình trên Visual Studio 2022
1.	Mở Project:
•	Mở Visual Studio 2022.
•	Chọn Open a local folder và trỏ đến thư mục chứa code hoặc mở file `.sln`.
2.	Cách quản lý nhiều file bài tập:
•	Vì mỗi file bài tập thường có một hàm main(), để chạy một bài cụ thể, bạn hãy chuột phải vào các file còn lại trong Solution Explorer -> chọn Properties
 -> General -> Excluded From Build chọn Yes.
4.	Build & Run:
•	Nhấn Ctrl + Shift + B để biên dịch.
•	Nhấn Ctrl + F5 để chạy chương trình.

+ Tác giả: None
