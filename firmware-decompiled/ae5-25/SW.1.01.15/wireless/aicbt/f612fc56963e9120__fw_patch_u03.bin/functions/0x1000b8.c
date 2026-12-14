// 功能：按 0x62 字节步长读取功率低字节，把 0x1e 临时映射为 0x10。减步长后仍满足下限才回写并报告是否受限。
// 名称：FUN_001000b8
// 地址：0x1000b8
// 组件：fw_patch_u03.bin
// 反编译器：Ghidra 12.2

undefined4 FUN_001000b8(int param_1)

{
  undefined4 uVar1;
  ushort *puVar2;
  ushort uVar3;

  puVar2 = (ushort *)(&DAT_4061650c + param_1 * 0x62);
  uVar3 = *puVar2 & 0xff;
  if (uVar3 == 0x1e) {
    uVar3 = 0x10;
  }
  uVar1 = 1;
  if ((ushort)((ushort)DAT_001620d1 + (ushort)DAT_001620d3) <= uVar3) {
    uVar3 = uVar3 - DAT_001620d3 & 0xff;
    if (uVar3 == 0x10) {
      uVar3 = 0x1e;
    }
    *puVar2 = uVar3 | *puVar2 & 0xff00;
    uVar1 = 0;
  }
  return uVar1;
}
