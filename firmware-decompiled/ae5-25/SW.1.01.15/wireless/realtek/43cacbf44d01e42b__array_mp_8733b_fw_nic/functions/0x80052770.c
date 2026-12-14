// 功能：比较参与和未参与波束成形的记录计数，更新发送决策。
// 名称：FUN_80052770
// 地址：0x80052770
// 组件：array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_80052770(char param_1)

{
  undefined1 uVar1;
  byte bVar2;
  uint uVar3;
  int iVar4;
  int iVar5;

  iVar5 = (int)(*pbRam80201940 & 0x10) >> 4;
  uVar1 = *(undefined1 *)(iVar5 + -0x7fdf8a0a);
  uVar3 = FUN_80051af0(uVar1);
  iVar4 = FUN_80051b34(uVar3 & 0x7f);
  bVar2 = *(byte *)(iVar5 + -0x7fdf8a08);
  if (cRam802075ff != '\0') {
    if ((uRam80207228 & 0x10) != 0) {
      FUN_8005062c(0x80202184,uVar1,param_1,uVar3,bRam802075fe);
    }
    if (param_1 == '\0') {
      bRam802075fd = ~(byte)(1 << iVar5) & bRam802075fd;
    }
    else {
      bRam802075fd = (byte)(1 << iVar5) | bRam802075fd;
      if ((iVar4 <= (int)(bVar2 + 1)) && (((int)(uint)bRam802075fe >> iVar5 & 1U) != 0)) {
        if ((uRam80207228 & 0x10) != 0) {
          FUN_8005062c(0x802021a4,iVar5);
        }
        FUN_80052720(iVar5);
        return;
      }
    }
    if ((uRam80207228 & 0x10) != 0) {
      FUN_8005062c(0x802021b0,iVar5);
    }
    FUN_80052680(iVar5,0);
  }
  return;
}
