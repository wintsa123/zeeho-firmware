// 功能：功能未能确认；函数体调用了 FUN_00f3502c。
// 名称：FUN_00f34570
// 地址：0xf34570
// 组件：U-Boot
// 反编译器：Ghidra 12.2

undefined4 FUN_00f34570(int param_1)

{
  int iVar1;
  undefined4 uVar2;

  if (*(char *)(param_1 + 8) != '\x02') {
    return 0xffffffff;
  }
  iVar1 = FUN_00f3502c();
  uVar2 = 0;
  if (iVar1 != 0) {
    uVar2 = 0xffffffff;
  }
  return uVar2;
}
