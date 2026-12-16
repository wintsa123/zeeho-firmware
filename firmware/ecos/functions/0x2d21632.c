// 功能：将 光盘接口 的 DiscStop 请求转交 FUN_ram_02d4c43c，把结果写入请求块偏移 4。
// 名称：FUN_ram_02d21632
// 地址：0x2d21632
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d21632(int param_1)

{
  undefined4 uVar1;

  FUN_ram_02e6869e("IPC_DI_DiscStop\n");
  uVar1 = FUN_ram_02d4c43c(*(undefined4 *)(param_1 + 8));
  *(undefined4 *)(param_1 + 4) = uVar1;
  FUN_ram_02e6869e("IPC_DI_DiscStop_DS_t return value [%d]\n",uVar1);
  return 0;
}
