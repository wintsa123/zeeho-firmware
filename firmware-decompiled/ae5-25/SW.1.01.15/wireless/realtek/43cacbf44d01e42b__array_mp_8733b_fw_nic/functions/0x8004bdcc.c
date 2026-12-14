// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x8000、0xc0c0、0xffff00ff。
// 名称：FUN_8004bdcc
// 地址：0x8004bdcc
// 组件：array_mp_8733b_fw_nic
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

  iVar3 = iRam80201cc4;
  bVar2 = bRam802051ef & 1;
  bVar1 = bRam80206bc4 & 1;
  iVar4 = (uint)(ushort)(param_1 + (ushort)*pbRam80201820) * 0x80;
  *puRam80201c8c = (char)(param_1 + (ushort)*pbRam80201820);
  uVar5 = *(ushort *)(iVar4 + iRam80201cc0);
  uVar7 = *(uint *)(iVar4 + iVar3);
  if (param_2 != '\0') {
    uVar5 = uVar5 | 0x8000;
  }
  *(ushort *)(iVar4 + iRam80201cc0) = uVar5 & 0xc0c0;
  if ((*(byte *)(iVar4 + iRam80201cc8) & 1) == 0) {
    uVar7 = uVar7 & 0xffff00ff | (param_4 & 0xff) << 8;
  }
  else {
    uVar7 = uVar7 & 0xffffe0ff;
  }
  if ((param_3 & 0xff) != 0xff) {
    *(uint *)(iVar4 + iRam80201cc4) = (param_3 & 0xff) << 0x12 | uRam80201414 | uRam80201ccc & uVar7
    ;
  }
  if ((bVar1 == 0) && (bVar2 == 0)) {
    *(byte *)(iVar4 + iRam80201cd0) = *(byte *)(iVar4 + iRam80201cd0) & 0x7f;
    *puRam80201cd4 = 0x1c;
    uVar6 = 0x4413;
  }
  else {
    *(byte *)(iVar4 + iRam80201cd0) = *(byte *)(iVar4 + iRam80201cd0) | 0x80;
    *puRam80201cd4 = 0;
    uVar6 = 0;
  }
  *puRam80201cd8 = uVar6;
  *(byte *)(iVar4 + iRam8020180c) = *(byte *)(iVar4 + iRam8020180c) & 0xf7;
  return;
}
