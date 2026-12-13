// 功能：功能未能确认；检查 uVar2 与掩码 1 按位与的结果是否为零。
// 名称：FUN_00f0208c
// 地址：0xf0208c
// 组件：U-Boot
// 反编译器：Ghidra 12.2

uint FUN_00f0208c(undefined4 param_1)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;

  uVar1 = FUN_00f005d0(0);
  do {
    uVar2 = FUN_00f02040(param_1,0xc0);
    if ((uVar2 & 1) == 0) {
      return uVar2;
    }
    uVar3 = FUN_00f005d0(uVar1);
  } while (uVar3 < 0x14);
  return uVar2;
}
