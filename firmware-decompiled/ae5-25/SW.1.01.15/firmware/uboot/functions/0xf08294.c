// 功能：功能未能确认；检查 param_2 与掩码 1 按位与的结果是否为零。
// 名称：FUN_00f08294
// 地址：0xf08294
// 组件：U-Boot
// 反编译器：Ghidra 12.2

uint FUN_00f08294(int param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;

  uVar2 = 0;
  for (uVar1 = 0; uVar1 < param_2 - 1; uVar1 = uVar1 + 2) {
    uVar2 = uVar2 + *(ushort *)(param_1 + uVar1);
  }
  if ((param_2 & 1) != 0) {
    uVar2 = *(byte *)(param_1 + uVar1) + uVar2;
  }
  for (; uVar2 >> 0x10 != 0; uVar2 = (uVar2 >> 0x10) + (uVar2 & 0xffff)) {
  }
  return ~uVar2 & 0xffff;
}
