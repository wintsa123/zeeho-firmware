// 功能：读取两处 ISP 内存地址并初始化 FLASH_DRIVER 和 GD32_APP 对应的传输信息。
// 名称：FUN_00f311bc
// 地址：0xf311bc
// 组件：U-Boot
// 反编译器：Ghidra 12.2

undefined4 FUN_00f311bc(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;

  *param_1 = 1;
  param_1[7] = 1;
  param_1[1] = 0x1c200;
  param_1[2] = 0xffffffff;
  param_1[4] = 0;
  uVar1 = FUN_00f196d0("isp_ram_addr",0,0x1c200,0xffffffff,param_1,param_2,param_3);
  param_1[0x3bc] = uVar1;
  FUN_00f083a8(param_1 + 0x3bd,"FLASH_DRIVER",0x20);
  uVar1 = FUN_00f196d0("isp_ram_addr2",0);
  param_1[0x3c5] = uVar1;
  FUN_00f083a8(param_1 + 0x3c6,"GD32_APP",0x20);
  FUN_00f33de8("[CFCP] %s.L%d isp_ram_addr=0x%x,isp_ram_addr2=0x%x\n","ota_device_init",0xcb,
               param_1[0x3bc],param_1[0x3c5]);
  FUN_00f3e7b4(*param_1,param_1[1]);
  return 0;
}
