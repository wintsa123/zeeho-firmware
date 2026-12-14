// 功能：按路径与速率类型写入 TXAGC 参考值。
// 名称：FUN_80054c10
// 地址：0x80054c10
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

undefined4 FUN_80054c10(int param_1,undefined1 param_2,uint param_3,int param_4)

{
  undefined4 uVar1;

  if ((uRam802017f0 & *(uint *)(param_1 + 0x10)) != 0) {
    FUN_8005064c(0x80202648,0x802011b0);
  }
  if (*(char *)(param_1 + 0x2f) == '\0') {
    if (1 < param_3) {
      if ((uRam802017f0 & *(uint *)(param_1 + 0x10)) == 0) {
        return 0;
      }
      FUN_8005064c(0x80202654,param_3);
      return 0;
    }
    if (param_4 == 0xb) {
      if (param_3 == 0) {
        uVar1 = 0x7f;
      }
      else {
        uVar1 = uRam802019e0;
      }
      (*pcRam802004b0)(0x4308,uVar1,param_2);
      if ((uRam802017f0 & *(uint *)(param_1 + 0x10)) == 0) {
        return 1;
      }
      param_4 = 0xb;
    }
    else {
      if (param_3 == 0) {
        uVar1 = 0x7f00;
      }
      else {
        uVar1 = uRam802019e4;
      }
      (*pcRam802004b0)(0x4308,uVar1,param_2);
      if ((uRam802017f0 & *(uint *)(param_1 + 0x10)) == 0) {
        return 1;
      }
    }
    FUN_8005064c(0x802026ec,param_3,param_4,0x4308,param_2);
  }
  else if ((uRam802017f0 & *(uint *)(param_1 + 0x10)) != 0) {
    FUN_8005064c(0x8020269c);
  }
  return 1;
}
