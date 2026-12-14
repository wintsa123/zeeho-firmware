// 功能：功能未能确认。读取 0x80203b50 的字，写入 a1+0x0 指向的半字，按比较结果决定是否转到 0x80037262。
// 名称：FUN_8003722c
// 地址：0x8003722c
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x8010722c。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
void FUN_8003722c(uint param_1,int param_2,ushort param_3,ushort param_4,uint param_5,int param_6)

{
  ushort uVar1;
  bool bVar2;
  int iVar3;
  short sVar4;
  ushort *puVar5;

  param_1 = param_1 & 0xff;
  puVar5 = (ushort *)((param_1 + 0x1c44) * 2 + -0x7fdffe38);
  if ((int)(0xffff - (uint)param_3) < (int)(uint)*puVar5) {
    *puVar5 = 0xffff;
  }
  else {
    *puVar5 = param_3 + *puVar5;
  }
  puVar5 = (ushort *)((param_1 + 0x1bc4) * 2 + -0x7fdffe38);
  if ((int)(0xffff - (uint)param_4) < (int)(uint)*puVar5) {
    *puVar5 = 0xffff;
  }
  else {
    *puVar5 = param_4 + *puVar5;
  }
  bVar2 = ~(param_5 & 0xffff) < uRam80203b50;
  uRam80203b50 = (param_5 & 0xffff) + uRam80203b50;
  if (bVar2) {
    uRam80203b50 = -1;
  }
  iVar3 = (param_1 + 0x1cc4) * 2;
  uVar1 = *(ushort *)(iVar3 + -0x7fdffe34);
  sVar4 = (short)param_6 + uVar1;
  if (0xffffU - param_6 < (uint)uVar1) {
    sVar4 = -1;
  }
  *(short *)(iVar3 + -0x7fdffe34) = sVar4;
  iVar3 = (param_1 + 0x1d44) * 2;
  if (0xffffU - param_2 < (uint)*(ushort *)(iVar3 + -0x7fdffe34)) {
    *(undefined2 *)(iVar3 + -0x7fdffe34) = 0xffff;
  }
  else {
    *(ushort *)(iVar3 + -0x7fdffe34) = (short)param_2 + *(ushort *)(iVar3 + -0x7fdffe34);
  }
  return;
}
