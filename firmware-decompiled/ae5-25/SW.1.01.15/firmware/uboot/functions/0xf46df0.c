// 功能：功能未能确认；函数体调用了 FUN_00f4985c、FUN_00f4668c。
// 名称：FUN_00f46df0
// 地址：0xf46df0
// 组件：U-Boot
// 反编译器：Ghidra 12.2

void FUN_00f46df0(void)

{
  int iVar1;
  undefined8 uVar2;

  iVar1 = FUN_00f4985c();
  if (iVar1 < 0) {
    uVar2 = FUN_00f4668c();
    FUN_00f19ce4("yaffs_rmdir returning error: %d, %s\n",(int)((ulonglong)uVar2 >> 0x20),(int)uVar2)
    ;
    return;
  }
  return;
}
