// 功能：将 DVD 播放 的 Set_CountryCode 请求转交 FUN_ram_02d6047e，把结果写入请求块偏移 4。
// 名称：FUN_ram_02d22200
// 地址：0x2d22200
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d22200(int param_1)

{
  undefined4 uVar1;

  FUN_ram_02e6869e("IPC_DVD_Set_CountryCode\n");
  uVar1 = FUN_ram_02d6047e(*(undefined2 *)(param_1 + 8));
  *(undefined4 *)(param_1 + 4) = uVar1;
  FUN_ram_02e6869e("IPC_DVD_Set_CountryCode_Handler return value [%d]",uVar1);
  return 0;
}
