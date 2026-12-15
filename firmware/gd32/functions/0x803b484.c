// 功能：初始化串行外设时钟和引脚，配置并启用基址 0x40003800 的 SPI 控制器。
// 名称：FUN_0803b484
// 地址：0x803b484
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_0803b484(void)

{
  short sVar1;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;

  FUN_08012624(0x70e);
  FUN_08012088(0x40010c00,0x18,3,0xa000);
  FUN_08012088(0x40010c00,0x10,3,0x1000);
  FUN_08012088(0x40012000,0x10,3,0x100);
  FUN_08012130(0x40012000,0x100,0);
  sVar1 = 100;
  do {
    sVar1 = sVar1 + -1;
  } while (sVar1 != 0);
  FUN_08012130(0x40012000,0x100,1);
  FUN_08012088(0x40010c00,4,3,0x4000);
  FUN_08012924(0x40003800);
  FUN_08012978(&local_24);
  local_20 = 0;
  local_24 = 0x104;
  local_1c = 0;
  local_10 = 0;
  local_18 = 0x200;
  local_c = 0x30;
  local_14 = 0;
  FUN_0801298a(0x40003800,&local_24);
  FUN_080129d0(0x40003800);
  FUN_080129bc(0x40003800);
  return;
}
