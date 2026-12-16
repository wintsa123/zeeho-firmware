// 功能：将 光盘接口 的 SetCurSupportDiscType 请求转交 FUN_ram_02d4c584，把结果写入请求块偏移 4。
// 名称：FUN_ram_02d216f6
// 地址：0x2d216f6
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d216f6(int param_1)

{
  undefined4 uVar1;

  FUN_ram_02e6869e("IPC_DI_SetCurSupportDiscType\n");
  uVar1 = FUN_ram_02d4c584(*(undefined4 *)(param_1 + 8));
  *(undefined4 *)(param_1 + 4) = uVar1;
  FUN_ram_02e6869e("IPC_DI_SetCurSupportDiscType_DS_t return value [%d]\n",uVar1);
  return 0;
}
