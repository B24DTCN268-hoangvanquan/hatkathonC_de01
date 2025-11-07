#include <stdio.h>
int main() {
  int arr[100], choice, i;
  int n = 0, pos, add, sum = 0;

  do {
    printf("\n\n---Menu---");
    printf("1. Nhập số phần tử và giá trị cho mảng.\n");
    printf("2. In giá trị các phần tử trong mảng.\n");
    printf("3. Tìm giá trị lơn nhất nhỏ nhất trong mảng.\n");
    printf("4. In ra tổng cảu tất cả các phần tử.\n");
    printf("5. Thêm một phần tử vào cuối mảng.\n");
    printf("6. Xoá phần tử tại một vị trí.\n");
    printf("7. Sắp xếp mảng theo thứ tự tăng dần.\n");
    printf(
        "8. Nhập vào một phần tử, tìm kiếm phần tử có tồn tại trong mảng.\n");
    printf("9. In ra toàn bộ số nguyên tố trong mảng.\n");
    printf("10. Sắp xếp mảng theo thứ tự tăng dần.\n");
    printf("11. Thoát chương trình.\n");
    printf("Mời nhập lựa chọn:");
    scanf("%d", &choice);

    switch (choice) {
    case 1:
      printf("Nhập số phần tử trong mảng :");
      scanf("%d", &n);
      if (n < 0 || n > 100) {
        printf("Số phần tử không hợp lệ!\n");
        n = 0;
      } else {
        for (int i = 0; i < n; i++) {
          printf("Phần tử thứ %d là", i + 1);
          scanf("%d", &arr[i]);
        }
      }

      break;
    case 2:
      printf("Các phần tử trong mảng là: ");
      if (n == 0) {
        printf("Mảng rỗng");
      } else {
        for (int i = 0; i < n; i++) {
          printf("%d ", arr[i]);
        }
      }
      break;
    case 3:
      int max = 0, min = 0;
      for (int i = 0; i < n; i++) {
        if (arr[i] > max) {
          max = arr[i];
        }
        if (arr[i] < min) {
          min = arr[i];
        }
        printf("Phần tử lơn nhất trong mảng là %d", max);
        printf("phần tử nhỏ nhất trong mảng là %d", min);
      }
      break;
    case 4:
      for (int i = 0; i < n; i++) {
        sum += arr[i];
        printf("Tổng các phần tử trong mảng :", sum);
      }
      break;
    case 5:
      if (n >= 100) {
        printf("Mảng đã đầy.\n");
      } else {
        printf("Nhập phần tử cần thêm: ");
        scanf("%d", &add);
        arr[n++] = add;
      }

      break;
    case 6:
      printf("Nhập vị trí cần xoá từ (0 đến %d)", n - 1);
      scanf("%d", &pos);
      if (pos < 0 || pos >= n) {
        printf("Vị trí không hợp lệ\n");
      } else {
        for (int i = pos; i < n - 1; i++)
          arr[i] = arr[i + 1];
        n--;
        printf("Đã xoá phần tử tại vị trí %d\n", pos);
      }

      break;
    case 7:
      for (int i = 0; i < n - 1; i++) {
        for (int j = i + 1; j < n; j++) {
          if (arr[i] > arr[j]) {
            int temp = arr[i];
            arr[i] = arr[j];
            arr[j] = temp;
          }
        }
      }
      printf("Mảng đã được sắp xếp tăng dần :.\n");
      break;
    case 8:
      printf("Nhập giá trị cần tìm: ");
      scanf("%d", &add);
      int found = 0;
      for (int i = 0; i < n; i++) {
        if (arr[i] == add) {
          printf("Tìm thấy tại vị trí %d\n", i);
          found = 1;
          break;
        }
      }
      if (!found)
        printf("Không tìm thấy phần tử!\n");

      break;
    case 9:
      printf("Các số nguyên tố trong mảng là");
      for (int i = 0; i < n; i++) {
        int isPrime = 1;
        if (arr[i] < 2)
          isPrime = 0;
        else {
          for (int j = 2; j * j <= arr[i]; j++) {
            if (arr[i] % j == 0) {
              isPrime = 0;
              break;
            }
          }
        }

        if (isPrime) {
          printf("%d", arr[i]);
        }
      }

      break;
    case 10:
      for (int i = 0; i < n - 1; i++) {
        int max_idx = i;
        for (int j = i + 1; j < n; j++) {
          if (arr[j] > arr[max_idx])
            max_idx = j;
        }
        if (max_idx != i) {
          int tmp = arr[i];
          arr[i] = arr[max_idx];
          arr[max_idx] = tmp;
        }
      }
      printf("Mảng đã được sắp xếp giảm dần.");

      break;
    case 11:
      printf("Thoát chương trình");
      break;
    default:
      printf("lựa chọn không hợp lệ!");
      break;
    }
  } while (choice != 11);
  return 0;
}