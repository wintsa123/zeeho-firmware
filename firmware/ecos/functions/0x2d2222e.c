// 功能：将 DVD 播放 的 Set_ParentalLevel 请求转交 FUN_ram_02d6048a，把结果写入请求块偏移 4。
// 名称：FUN_ram_02d2222e
// 地址：0x2d2222e
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d2222e(int param_1)

{
  undefined4 uVar1;

  FUN_ram_02e6869e("IPC_DVD_Set_ParentalLevel\n");
  uVar1 = FUN_ram_02d6048a(*(undefined2 *)(param_1 + 8));
  *(undefined4 *)(param_1 + 4) = uVar1;
  FUN_ram_02e6869e("IPC_DVD_Set_ParentalLevel_Handler return value [%d]",uVar1);
  return 0;
}
