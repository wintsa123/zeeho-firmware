// 功能：读卡器数据交换前检查 FIFO 占用，低七位非零时才发送清空请求，空缓冲直接返回。
// 名称：FUN_0801ef8c
// 地址：0x801ef8c
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_0801ef8c(void)

{
  uint uVar1;

  uVar1 = FUN_0803b540(10);
  if ((uVar1 & 0x7f) != 0) {
    FUN_0803b578(10,0x80);
  }
  return;
}
