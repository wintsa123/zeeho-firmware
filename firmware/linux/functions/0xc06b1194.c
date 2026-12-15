// 功能：清理组播源列表中标记为无效（标志字节为 0）的源项，将其摘除并释放。
// 名称：mld_clear_zeros
// 地址：0xc06b1194
// 组件：Linux
// 反编译器：Ghidra 12.2

void mld_clear_zeros(int *param_1)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;

  if ((int *)*param_1 != (int *)0x0) {
    piVar2 = (int *)*param_1;
    piVar3 = (int *)0x0;
    do {
      while (piVar1 = piVar2, piVar2 = (int *)*piVar1, *(char *)((int)piVar1 + 0x1e) == '\0') {
        if (piVar3 == (int *)0x0) {
          *param_1 = (int)piVar2;
        }
        else {
          *piVar3 = (int)piVar2;
        }
        kfree();
        if (piVar2 == (int *)0x0) {
          return;
        }
      }
      piVar3 = piVar1;
    } while (piVar2 != (int *)0x0);
  }
  return;
}
