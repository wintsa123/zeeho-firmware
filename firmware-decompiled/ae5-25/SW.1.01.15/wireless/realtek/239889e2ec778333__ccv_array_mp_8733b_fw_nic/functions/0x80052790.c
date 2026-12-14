// 功能：比较参与和未参与波束成形的记录计数，更新发送决策。
// 名称：FUN_80052790
// 地址：0x80052790
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_80052790(char param_1)

{
  undefined1 uVar1;
  byte bVar2;
  uint uVar3;
  int iVar4;
  int iVar5;

  iVar5 = (int)(*pbRam80201948 & 0x10) >> 4;
  uVar1 = *(undefined1 *)(iVar5 + -0x7fdf89f2);
  uVar3 = FUN_80051b10(uVar1);
  iVar4 = FUN_80051b54(uVar3 & 0x7f);
  bVar2 = *(byte *)(iVar5 + -0x7fdf89f0);
  if (cRam80207617 != '\0') {
    if ((uRam80207240 & 0x10) != 0) {
      FUN_8005064c(0x802021a0,uVar1,param_1,uVar3,bRam80207616);
    }
    if (param_1 == '\0') {
      bRam80207615 = ~(byte)(1 << iVar5) & bRam80207615;
    }
    else {
      bRam80207615 = (byte)(1 << iVar5) | bRam80207615;
      if ((iVar4 <= (int)(bVar2 + 1)) && (((int)(uint)bRam80207616 >> iVar5 & 1U) != 0)) {
        if ((uRam80207240 & 0x10) != 0) {
          FUN_8005064c(0x802021c0,iVar5);
        }
        FUN_80052740(iVar5);
        return;
      }
    }
    if ((uRam80207240 & 0x10) != 0) {
      FUN_8005064c(0x802021cc,iVar5);
    }
    FUN_800526a0(iVar5,0);
  }
  return;
}
