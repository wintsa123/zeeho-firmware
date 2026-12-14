// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_80044064、FUN_80049654、FUN_800577a8，根据条件分支处理。
// 名称：FUN_80048b2c
// 地址：0x80048b2c
// 组件：array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_80048b2c(undefined1 param_1)

{
  byte bVar1;
  undefined4 uVar2;

  uRam802071dd = 1;
  if ((bRam80206d95 & 2) != 0) {
    bRam80206d95 = bRam80206d95 & 0xfd;
    bVar1 = (*pcRam80200584)(param_1,1);
    bRam80206d95 = bRam80206d95 & 0xf7 | (bVar1 & 1) << 3;
    if (((bRam802051b7 & 0x7f) != 0) && ((bVar1 & 1) != 0)) {
      FUN_80044064(param_1);
    }
  }
  if (((bRam802051ef & 0x11) == 0x11) && ((bRam80207074 & 2) != 0)) {
    bRam80207074 = bRam80207074 & 0xfd;
    bVar1 = (*pcRam80200584)(param_1,1);
    bRam80207074 = bRam80207074 & 0xfb | (bVar1 & 1) << 2;
    if ((bVar1 & 1) != 0) {
      cRam8020709a = cRam8020709a + '\x01';
    }
  }
  uVar2 = (*pcRam80200584)(param_1,1);
  FUN_80049654(uVar2,0);
  (*pcRam80200718)(param_1);
  FUN_800577a8(param_1,1);
  return;
}
