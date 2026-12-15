// 功能：统计收到的事件，按标志申请记录并写入移位后的首字节及三个后续字段，提交后释放，分别累计成功和空记录次数。
// 名称：FUN_80057cd0
// 地址：0x80057cd0
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_80057cd0(byte *param_1)

{
  int iVar1;

  iRam80202d30 = iRam80202d30 + 1;
  iVar1 = FUN_80057af0();
  if (iVar1 == 0) {
    if ((*param_1 & 1) != 0) {
      iRam80202d34 = iRam80202d34 + 1;
      return;
    }
    if ((bRam80207e58 & 1) != 0) {
      FUN_80057aa0(0x80207e58);
    }
    iVar1 = FUN_80040e0c();
    if (iVar1 == 0) {
      iRam80202d50 = iRam80202d50 + 1;
    }
    else {
      *(byte *)(iVar1 + 1) = bRam80207e58 >> 1;
      *(undefined1 *)(iVar1 + 2) = uRam80207e59;
      *(undefined1 *)(iVar1 + 3) = uRam80207e5a;
      *(undefined1 *)(iVar1 + 4) = uRam80207e5b;
      FUN_80057ba4(0x80207e58,iVar1);
      iRam80202d38 = iRam80202d38 + 1;
      FUN_80040e04(iVar1);
    }
  }
  else {
    iRam80202d4c = iRam80202d4c + 1;
  }
  uRam80202d5f = 0;
  cRam80202d5e = cRam80202d5e + '\x01';
  uRam80202d5c = 0;
  return;
}
