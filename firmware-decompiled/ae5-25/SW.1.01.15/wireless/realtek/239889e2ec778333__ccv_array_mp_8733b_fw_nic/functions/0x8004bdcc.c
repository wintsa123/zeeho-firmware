// 功能：功能未能确认。读取 0x80205207 的字节，写入 s1+0x0 指向的字节，比较 a2 与 255。
// 名称：FUN_8004bdcc
// 地址：0x8004bdcc
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_8004bdcc(short param_1,char param_2,uint param_3,uint param_4)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  ushort uVar5;
  undefined2 uVar6;
  uint uVar7;

  iVar3 = iRam80201ce0;
  bVar2 = bRam80205207 & 1;
  bVar1 = bRam80206bdc & 1;
  iVar4 = (uint)(ushort)(param_1 + (ushort)*pbRam80201828) * 0x80;
  *puRam80201ca8 = (char)(param_1 + (ushort)*pbRam80201828);
  uVar5 = *(ushort *)(iVar4 + iRam80201cdc);
  uVar7 = *(uint *)(iVar4 + iVar3);
  if (param_2 != '\0') {
    uVar5 = uVar5 | 0x8000;
  }
  *(ushort *)(iVar4 + iRam80201cdc) = uVar5 & 0xc0c0;
  if ((*(byte *)(iVar4 + iRam80201ce4) & 1) == 0) {
    uVar7 = uVar7 & 0xffff00ff | (param_4 & 0xff) << 8;
  }
  else {
    uVar7 = uVar7 & 0xffffe0ff;
  }
  if ((param_3 & 0xff) != 0xff) {
    *(uint *)(iVar4 + iRam80201ce0) = (param_3 & 0xff) << 0x12 | uRam8020141c | uRam80201ce8 & uVar7
    ;
  }
  if ((bVar1 == 0) && (bVar2 == 0)) {
    *(byte *)(iVar4 + iRam80201cec) = *(byte *)(iVar4 + iRam80201cec) & 0x7f;
    *puRam80201cf0 = 0x1c;
    uVar6 = 0x4413;
  }
  else {
    *(byte *)(iVar4 + iRam80201cec) = *(byte *)(iVar4 + iRam80201cec) | 0x80;
    *puRam80201cf0 = 0;
    uVar6 = 0;
  }
  *puRam80201cf4 = uVar6;
  *(byte *)(iVar4 + iRam80201814) = *(byte *)(iVar4 + iRam80201814) & 0xf7;
  return;
}
