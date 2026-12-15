// 功能：统计收到的事件，按标志申请记录并写入移位后的首字节及三个后续字段，提交后释放，分别累计成功和空记录次数。
// 名称：FUN_80057cb0
// 地址：0x80057cb0
// 组件：array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_80057cb0(byte *param_1)

{
  int iVar1;

  iRam80202d14 = iRam80202d14 + 1;
  iVar1 = FUN_80057ad0();
  if (iVar1 == 0) {
    if ((*param_1 & 1) != 0) {
      iRam80202d18 = iRam80202d18 + 1;
      return;
    }
    if ((bRam80207e40 & 1) != 0) {
      FUN_80057a80(0x80207e40);
    }
    iVar1 = FUN_80040e0c();
    if (iVar1 == 0) {
      iRam80202d34 = iRam80202d34 + 1;
    }
    else {
      *(byte *)(iVar1 + 1) = bRam80207e40 >> 1;
      *(undefined1 *)(iVar1 + 2) = uRam80207e41;
      *(undefined1 *)(iVar1 + 3) = uRam80207e42;
      *(undefined1 *)(iVar1 + 4) = uRam80207e43;
      FUN_80057b84(0x80207e40,iVar1);
      iRam80202d1c = iRam80202d1c + 1;
      FUN_80040e04(iVar1);
    }
  }
  else {
    iRam80202d30 = iRam80202d30 + 1;
  }
  uRam80202d43 = 0;
  cRam80202d42 = cRam80202d42 + '\x01';
  uRam80202d40 = 0;
  return;
}
