// 功能：发送 sigio。
// 名称：send_sigio
// 地址：0xc049d3c4
// 组件：Linux
// 反编译器：Ghidra 12.2

void send_sigio(int *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  bool bVar4;

  iVar3 = param_1[1];
  bVar4 = iVar3 == 3;
  if (bVar4) {
    iVar3 = 0;
  }
  if ((*param_1 != 0) && (iVar1 = *(int *)(*param_1 + (iVar3 + 2) * 4), iVar1 != 0)) {
    iVar2 = iVar3 * -0xc + -0x21c;
    iVar1 = iVar1 + iVar2;
    if (iVar1 != 0) {
      do {
        send_sigio_to_task(iVar1,param_1,param_2,param_3,!bVar4);
        if (iVar3 == 0) {
          return;
        }
        iVar1 = *(int *)(iVar1 + iVar3 * 0xc + 0x21c);
        if (iVar1 == 0) {
          return;
        }
        iVar1 = iVar1 + iVar2;
      } while (iVar1 != 0);
    }
  }
  return;
}
