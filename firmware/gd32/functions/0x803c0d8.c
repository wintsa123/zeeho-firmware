// 功能：按逻辑输入编号查跳转表并读取缓存或引脚。0x29 和 0x35 均跳到 0x803c254 返回零，故 0x8020204 中对应两项无法仅靠采样累加至阈值。
// 名称：FUN_0803c0d8
// 地址：0x803c0d8
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

uint FUN_0803c0d8(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;

  switch(param_1) {
  case 0:
    uVar1 = (uint)DAT_200004b4;
    break;
  case 1:
    uVar1 = (uint)DAT_200004ba;
    break;
  case 2:
    uVar1 = (uint)DAT_200004b3;
    break;
  case 3:
    uVar1 = (uint)DAT_200004b9;
    break;
  case 4:
    uVar1 = (uint)DAT_200004b2;
    break;
  case 5:
    uVar1 = (uint)DAT_200004b7;
    break;
  case 6:
    uVar1 = (uint)DAT_200004af;
    break;
  case 7:
    uVar1 = (uint)DAT_200004b1;
    break;
  case 8:
    uVar1 = FUN_0801213a(0x40011c00,0x4000,param_3,param_4,param_4);
    break;
  case 9:
    uVar1 = FUN_0801213a(0x40012000,1,param_3,param_4,param_4);
    break;
  case 10:
    uVar1 = FUN_0801213a(0x40011c00,0x8000,param_3,param_4,param_4);
    break;
  case 0xb:
    uVar1 = FUN_0801213a(0x40012000,2,param_3,param_4,param_4);
    break;
  case 0xc:
    uVar1 = (uint)DAT_200004b6;
    break;
  case 0xd:
    uVar1 = (uint)DAT_200004b5;
    break;
  case 0xe:
    uVar1 = (uint)DAT_200004ad;
    break;
  case 0xf:
    uVar1 = (uint)DAT_200004ae;
    break;
  case 0x10:
    uVar1 = (uint)DAT_200004ac;
    break;
  case 0x11:
    uVar1 = (uint)DAT_20009aee;
    break;
  case 0x12:
    uVar1 = (uint)DAT_20009aef;
    break;
  case 0x13:
    uVar1 = (uint)DAT_200004ab;
    break;
  case 0x14:
    uVar1 = FUN_0801213a(0x40011400,0x10,param_3,param_4,param_4);
    break;
  case 0x15:
    uVar1 = (uint)DAT_200004a9;
    break;
  case 0x16:
    uVar1 = FUN_0801213a(0x40011400,0x10,param_3,param_4,param_4);
    break;
  case 0x17:
    uVar1 = (uint)DAT_200004a8;
    break;
  case 0x18:
    uVar1 = (uint)DAT_200004aa;
    break;
  case 0x19:
    uVar1 = FUN_0801213a(0x40011400,0x2000,param_3,param_4,param_4);
    break;
  case 0x1a:
    uVar1 = (uint)DAT_200004bd;
    break;
  case 0x1b:
    uVar1 = (uint)DAT_200004bc;
    break;
  case 0x1c:
    uVar1 = FUN_0801213a(0x40011400,1,param_3,param_4,param_4);
    break;
  case 0x1d:
    uVar1 = (uint)DAT_200004b0;
    break;
  case 0x1e:
    uVar1 = FUN_0801213a(0x40011400,0x4000,param_3,param_4,param_4);
    break;
  case 0x1f:
    uVar1 = FUN_0801213a(0x40010c00,1,param_3,param_4,param_4);
    break;
  case 0x20:
    uVar1 = FUN_0801213a(0x40011800,1,param_3,param_4,param_4);
    break;
  case 0x21:
    uVar1 = FUN_0801213a(0x40010c00,0x100,param_3,param_4,param_4);
    break;
  default:
    uVar1 = 0;
    break;
  case 0x25:
    uVar1 = FUN_0801213a(0x40011800,0x8000,param_3,param_4,param_4);
    break;
  case 0x26:
    uVar1 = FUN_0801213a(0x40012000,0x80,param_3,param_4,param_4);
    break;
  case 0x27:
    uVar1 = FUN_0801213a(0x40012000,0x40,param_3,param_4,param_4);
    break;
  case 0x28:
    uVar1 = FUN_0801213a(0x40011400,0x400,param_3,param_4,param_4);
    break;
  case 0x37:
    uVar1 = (uint)DAT_200004bb;
  }
  return uVar1;
}
