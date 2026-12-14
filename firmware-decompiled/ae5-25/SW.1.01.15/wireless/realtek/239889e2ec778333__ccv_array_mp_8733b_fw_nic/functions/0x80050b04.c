// 功能：根据参数类型设置速率自适应的惩罚和升降速阈值。
// 名称：FUN_80050b04
// 地址：0x80050b04
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_80050b04(int param_1)

{
  char cVar1;
  byte bVar2;
  byte bVar3;

  cVar1 = *(char *)(param_1 + 1);
  if ((*(byte *)(param_1 + 5) & 2) == 0) {
    bVar2 = *(byte *)(param_1 + 2);
    if (cVar1 == '\x01') {
      FUN_80050544(0x80201e58);
    }
    else {
      bVar3 = *(char *)(param_1 + 4) << 4 | *(byte *)(param_1 + 3);
      if (cVar1 == '\b') {
        FUN_80050544(0x80201e64);
        *(byte *)(bVar2 + 0x80207918) = bVar3;
      }
      else if (cVar1 == '\t') {
        FUN_80050544(0x80201e84);
        *(byte *)(bVar2 + 0x8020796c) = bVar3;
      }
      else if (cVar1 == '\n') {
        FUN_8005064c(0x80201e94,0xf9,0x4321,uRam80201904);
      }
    }
  }
  else {
    FUN_80050994();
  }
  return;
}
