// 功能：将 VCD 播放 的 Set_RandMode 请求转交 FUN_ram_02d6b402，把结果写入请求块偏移 4。
// 名称：FUN_ram_02d2322c
// 地址：0x2d2322c
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d2322c(int param_1)

{
  undefined4 uVar1;

  FUN_ram_02e6869e("IPC_VCD_Set_RandMode\n");
  uVar1 = FUN_ram_02d6b402(*(undefined4 *)(param_1 + 8));
  *(undefined4 *)(param_1 + 4) = uVar1;
  FUN_ram_02e6869e("%s return value [%d]","IPC_VCD_Set_RandMode_Handler",uVar1);
  return 0;
}
