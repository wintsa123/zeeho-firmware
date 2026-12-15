// 功能：将 CD 音频 的 CMD 请求转交 FUN_ram_02d7a8c8，把结果写入请求块偏移 4。
// 名称：FUN_ram_02d22676
// 地址：0x2d22676
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d22676(int param_1)

{
  undefined4 uVar1;

  FUN_ram_02e6869e("IPC_CDDA_CMD\n");
  uVar1 = FUN_ram_02d7a8c8(*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc));
  *(undefined4 *)(param_1 + 4) = uVar1;
  FUN_ram_02e6869e("IPC_CDDA_CMD_Handler return value [%d]\n",uVar1);
  return 0;
}
