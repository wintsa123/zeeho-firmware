// 功能：功能未能确认；可见循环处理逻辑。
// 名称：FUN_00f55718
// 地址：0xf55718
// 组件：U-Boot
// 反编译器：Ghidra 12.2

void FUN_00f55718(int param_1,int param_2,int param_3)

{
  int iVar1;

  iVar1 = 0;
  do {
    *(byte *)(param_3 + iVar1) = *(byte *)(param_1 + iVar1) ^ *(byte *)(param_2 + iVar1);
    iVar1 = iVar1 + 1;
  } while (iVar1 != 0x10);
  return;
}
