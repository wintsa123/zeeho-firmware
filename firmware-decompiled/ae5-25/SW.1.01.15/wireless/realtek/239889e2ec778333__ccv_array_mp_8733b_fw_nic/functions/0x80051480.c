// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0xffff、0x15c0、0x7fdfaec8。
// 名称：FUN_80051480
// 地址：0x80051480
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_80051480(uint param_1,int param_2,ushort param_3,ushort param_4,uint param_5,ushort param_6
                 ,char param_7)

{
  ushort uVar1;
  short sVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  ushort *puVar7;
  uint uVar8;
  uint uVar9;

  uVar3 = (uint)param_3;
  param_1 = param_1 & 0xff;
  uVar8 = (uint)param_4;
  iVar5 = param_1 * 0x30;
  uVar9 = uVar8 - (param_5 & 0xffff) & 0xffff;
  iVar6 = (param_2 - uVar3) - uVar8;
  puVar7 = (ushort *)((param_1 + 0x15c0) * 2 + -0x7fdfaec8);
  uVar1 = *puVar7;
  if ((int)(uint)uVar1 <= (int)(0xffff - uVar3)) {
    *puVar7 = param_3 + uVar1;
  }
  puVar7 = (ushort *)((param_1 + 0x15b0) * 2 + -0x7fdfaec8);
  uVar1 = *puVar7;
  if ((int)(uint)uVar1 <= (int)(0xffff - uVar8)) {
    *puVar7 = param_4 + uVar1;
  }
  if (uRam80207cd8 <= ~uVar9) {
    uRam80207cd8 = uVar9 + uRam80207cd8;
  }
  iVar4 = (param_1 + 0x15d0) * 2;
  uVar1 = *(ushort *)(iVar4 + -0x7fdfaec4);
  if ((uint)uVar1 <= 0xffffU - iVar6) {
    *(ushort *)(iVar4 + -0x7fdfaec4) = (short)iVar6 + uVar1;
  }
  iVar6 = (param_1 + 0x15f0) * 2;
  uVar1 = *(ushort *)(iVar6 + -0x7fdfaec4);
  if ((int)(uint)uVar1 <= (int)(0xffff - (uint)param_6)) {
    *(ushort *)(iVar6 + -0x7fdfaec4) = param_6 + uVar1;
  }
  iVar6 = (param_1 + 0x15e0) * 2;
  uVar1 = *(ushort *)(iVar6 + -0x7fdfaec4);
  sVar2 = (short)param_2;
  if ((uint)uVar1 <= 0xffffU - param_2) {
    *(ushort *)(iVar6 + -0x7fdfaec4) = sVar2 + uVar1;
  }
  if ((uint)*(ushort *)(iVar5 + -0x7fdf89be) < 0xffffU - param_2) {
    *(ushort *)(iVar5 + -0x7fdf89be) = sVar2 + *(ushort *)(iVar5 + -0x7fdf89be);
  }
  if ((uint)*(ushort *)(iVar5 + -0x7fdf89bc) < 0xffffU - param_2) {
    *(ushort *)(iVar5 + -0x7fdf89bc) = sVar2 + *(ushort *)(iVar5 + -0x7fdf89bc);
  }
  iVar5 = 0;
  if (((1 < (byte)(param_7 - 6U)) && (iVar5 = 1, 1 < (byte)(param_7 - 4U))) &&
     ((param_7 == '\0' || (iVar5 = 3, param_7 == '\x03')))) {
    iVar5 = 2;
  }
  iVar6 = (param_1 * 4 + iVar5 + 0x1600) * 2;
  uVar1 = *(ushort *)(iVar6 + -0x7fdfaec4);
  if ((int)(uint)uVar1 < (int)(0xffff - uVar8)) {
    *(ushort *)(iVar6 + -0x7fdfaec4) = param_4 + uVar1;
  }
  iVar5 = (param_1 * 4 + iVar5 + 0x1640) * 2;
  uVar1 = *(ushort *)(iVar5 + -0x7fdfaec4);
  if ((int)(uint)uVar1 < (int)(0xffff - uVar3)) {
    *(ushort *)(iVar5 + -0x7fdfaec4) = param_3 + uVar1;
  }
  return;
}
