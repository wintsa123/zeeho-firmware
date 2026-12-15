// 功能：按 0x62 字节步长读取功率低字节，处理 0x1e 与 0x10 的特殊映射。若加步长后不超过上限则写回并返回成功。
// 名称：FUN_0010010c
// 地址：0x10010c
// 组件：fw_patch_u03.bin
// 反编译器：Ghidra 12.2

undefined4 FUN_0010010c(int param_1)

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
  if ((ushort)(uVar3 + DAT_001620d3) <= (ushort)DAT_001620d0) {
    uVar3 = uVar3 + DAT_001620d3 & 0xff;
    if (uVar3 == 0x10) {
      uVar3 = 0x1e;
    }
    *puVar2 = uVar3 | *puVar2 & 0xff00;
    uVar1 = 0;
  }
  return uVar1;
}
