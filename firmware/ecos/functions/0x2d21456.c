// 功能：将 光盘接口 的 Initialize 请求转交 FUN_ram_02d4c2ee，把结果写入请求块偏移 4。
// 名称：FUN_ram_02d21456
// 地址：0x2d21456
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d21456(int param_1)

{
  undefined4 uVar1;

  FUN_ram_02e6869e("IPC_DI_Initialize\n");
  FUN_ram_02d4bbb8(FUN_ram_02d23b46);
  uVar1 = FUN_ram_02d4c2ee();
  *(undefined4 *)(param_1 + 4) = uVar1;
  FUN_ram_02e6869e("IPC_DI_Initialize_DS_t return value [%d]\n",uVar1);
  return 0;
}
