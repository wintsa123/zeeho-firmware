// 功能：接收 7 字节参数，按首字节索引测试有效位图，缺失时记录 0xff，更新处理标志。
// 名称：FUN_80040ce8
// 地址：0x80040ce8
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_80040ce8(undefined4 param_1)

{
  int iVar1;

  (*pcRam80200178)(0x802051eb,param_1,7);
  FUN_8004830c(bRam802051eb);
  if (((int)(bRam802070e8 >> 2 & 0x1f) >> (bRam802051eb & 0x1f) & 1U) == 0) {
    bRam802070e9 = 0xff;
  }
  else {
    bRam802070e9 = bRam802051eb;
  }
  if ((bRam802070e8 & 2) != 0) {
    bRam802070e8 = bRam802070e8 & 0xfd;
    iVar1 = FUN_8004988c();
    if (iRam802070ec != iVar1) {
      FUN_80049910(iVar1);
    }
    bRam802070e8 = bRam802070e8 | 2;
  }
  return;
}
