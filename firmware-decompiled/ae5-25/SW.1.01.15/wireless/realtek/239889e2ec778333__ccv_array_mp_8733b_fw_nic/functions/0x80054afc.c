// 功能：按速率索引设置 TXAGC 差值字段，处理不支持的速率。
// 名称：FUN_80054afc
// 地址：0x80054afc
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

undefined4
FUN_80054afc(int param_1,char param_2,char param_3,char param_4,char param_5,byte param_6)

{
  uint uVar1;
  uint uVar2;

  uVar1 = (uint)param_6;
  if ((uRam802017f0 & *(uint *)(param_1 + 0x10)) != 0) {
    FUN_8005064c(0x80202648,0x8020118c);
  }
  if (*(char *)(param_1 + 0x2f) == '\0') {
    if (0x13 < uVar1) {
      if ((uRam802017f0 & *(uint *)(param_1 + 0x10)) == 0) {
        return 0;
      }
      FUN_8005064c(0x802026b8);
      return 0;
    }
    uVar2 = ((int)param_3 & 0x7fU) << 8 | (int)param_2 & 0x7fU | ((int)param_4 & 0x7fU) << 0x10 |
            ((int)param_5 & 0x7fU) << 0x18;
    (*pcRam802004b0)((uVar1 & 0xfffffffc) + 0x3a00,0xffffffff,uVar2);
    if ((uRam802017f0 & *(uint *)(param_1 + 0x10)) != 0) {
      FUN_8005064c(0x802026cc,uVar1,uVar1 + 0x3a00,uVar2);
    }
  }
  else if ((uRam802017f0 & *(uint *)(param_1 + 0x10)) != 0) {
    FUN_8005064c(0x8020269c);
  }
  return 1;
}
