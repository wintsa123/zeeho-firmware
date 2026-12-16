// 功能：将 光盘接口 的 TrayOut 请求转交 FUN_ram_02d4c0bc，把结果写入请求块偏移 4。
// 名称：FUN_ram_02d214c2
// 地址：0x2d214c2
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d214c2(int param_1)

{
  undefined4 uVar1;

  FUN_ram_02e6869e("IPC_DI_TrayOut\n");
  uVar1 = FUN_ram_02d4c0bc(*(undefined4 *)(param_1 + 8));
  *(undefined4 *)(param_1 + 4) = uVar1;
  FUN_ram_02e6869e("IPC_DI_TrayOut_DS_t return value [%d], stDS->DIHandle = 0x%08x",uVar1,
                   *(undefined4 *)(param_1 + 8));
  return 0;
}
