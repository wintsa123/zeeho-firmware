// 功能：根据参数类型设置速率自适应的惩罚和升降速阈值。
// 名称：FUN_80050ae4
// 地址：0x80050ae4
// 组件：array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_80050ae4(int param_1)

{
  char cVar1;
  byte bVar2;
  byte bVar3;

  cVar1 = *(char *)(param_1 + 1);
  if ((*(byte *)(param_1 + 5) & 2) == 0) {
    bVar2 = *(byte *)(param_1 + 2);
    if (cVar1 == '\x01') {
      FUN_80050524(0x80201e3c);
    }
    else {
      bVar3 = *(char *)(param_1 + 4) << 4 | *(byte *)(param_1 + 3);
      if (cVar1 == '\b') {
        FUN_80050524(0x80201e48);
        *(byte *)(bVar2 + 0x80207900) = bVar3;
      }
      else if (cVar1 == '\t') {
        FUN_80050524(0x80201e68);
        *(byte *)(bVar2 + 0x80207954) = bVar3;
      }
      else if (cVar1 == '\n') {
        FUN_8005062c(0x80201e78,0xf9,0x4321,uRam802018fc);
      }
    }
  }
  else {
    FUN_80050974();
  }
  return;
}
