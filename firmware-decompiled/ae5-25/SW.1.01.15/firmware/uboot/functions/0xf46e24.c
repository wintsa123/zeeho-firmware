// 功能：功能未能确认；函数体调用了 FUN_00f4944c、FUN_00f4668c。
// 名称：FUN_00f46e24
// 地址：0xf46e24
// 组件：U-Boot
// 反编译器：Ghidra 12.2

void FUN_00f46e24(void)

{
  int iVar1;
  undefined8 uVar2;

  iVar1 = FUN_00f4944c();
  if (iVar1 < 0) {
    uVar2 = FUN_00f4668c();
    FUN_00f19ce4("yaffs_unlink returning error: %d, %s\n",(int)((ulonglong)uVar2 >> 0x20),(int)uVar2
                );
    return;
  }
  return;
}
