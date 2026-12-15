// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6c0e8，使用字符串 "256color index"，并访问全局量 LAB_ram_02e39e86，按多分支选择处理路径。
// 名称：FUN_ram_02e39cb8
// 地址：0x2e39cb8
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e39cb8(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;

  switch(param_2) {
  case 2:
    iVar1 = FUN_ram_02e6c0e8(param_1,"256color index");
    uVar2 = 8;
    *(undefined4 *)(iVar1 + 0x2c) = 0x10;
    *(undefined4 *)(iVar1 + 0x38) = 0x18;
    *(undefined4 *)(iVar1 + 0x24) = 8;
    *(undefined4 *)(iVar1 + 0x30) = 8;
    *(undefined4 *)(iVar1 + 0x3c) = 8;
    *(undefined4 *)(iVar1 + 0x48) = 8;
    *(undefined4 *)(iVar1 + 0x20) = 8;
    *(undefined4 *)(iVar1 + 0x44) = 0;
    goto LAB_ram_02e39e86;
  default:
    iVar1 = FUN_ram_02e6c0e8(param_1,"ARGB8888");
    *(undefined4 *)(iVar1 + 0x24) = 8;
    *(undefined4 *)(iVar1 + 0x30) = 8;
    *(undefined4 *)(iVar1 + 0x3c) = 8;
    *(undefined4 *)(iVar1 + 0x48) = 8;
    *(undefined4 *)(iVar1 + 0x2c) = 8;
    *(undefined4 *)(iVar1 + 0x38) = 0;
    *(undefined4 *)(iVar1 + 0x20) = 0x10;
    uVar2 = 0x18;
    goto LAB_ram_02e39e80;
  case 4:
    iVar1 = FUN_ram_02e6c0e8(param_1,&DAT_ram_02eb08e4);
    *(undefined4 *)(iVar1 + 0x18) = 0x10;
    *(undefined4 *)(iVar1 + 0x1c) = 1;
    return;
  case 8:
    iVar1 = FUN_ram_02e6c0e8(param_1,"RGB565");
    *(undefined4 *)(iVar1 + 0x24) = 5;
    *(undefined4 *)(iVar1 + 0x30) = 6;
    uVar2 = 0;
    *(undefined4 *)(iVar1 + 0x3c) = 5;
    *(undefined4 *)(iVar1 + 0x48) = 0;
    *(undefined4 *)(iVar1 + 0x20) = 0xb;
    *(undefined4 *)(iVar1 + 0x2c) = 5;
    *(undefined4 *)(iVar1 + 0x38) = 0;
    break;
  case 9:
    iVar1 = FUN_ram_02e6c0e8(param_1,"ARGB1555");
    *(undefined4 *)(iVar1 + 0x24) = 5;
    *(undefined4 *)(iVar1 + 0x30) = 5;
    *(undefined4 *)(iVar1 + 0x3c) = 5;
    *(undefined4 *)(iVar1 + 0x48) = 1;
    *(undefined4 *)(iVar1 + 0x2c) = 5;
    *(undefined4 *)(iVar1 + 0x38) = 0;
    *(undefined4 *)(iVar1 + 0x20) = 10;
    uVar2 = 0xf;
    break;
  case 10:
    iVar1 = FUN_ram_02e6c0e8(param_1,"RGBA4444");
    *(undefined4 *)(iVar1 + 0x20) = 0xc;
    *(undefined4 *)(iVar1 + 0x24) = 4;
    *(undefined4 *)(iVar1 + 0x30) = 4;
    *(undefined4 *)(iVar1 + 0x3c) = 4;
    *(undefined4 *)(iVar1 + 0x48) = 4;
    *(undefined4 *)(iVar1 + 0x38) = 4;
    *(undefined4 *)(iVar1 + 0x2c) = 8;
    uVar2 = 0;
    break;
  case 0xb:
    iVar1 = FUN_ram_02e6c0e8(param_1,"ARGB4444");
    *(undefined4 *)(iVar1 + 0x24) = 4;
    *(undefined4 *)(iVar1 + 0x30) = 4;
    *(undefined4 *)(iVar1 + 0x3c) = 4;
    *(undefined4 *)(iVar1 + 0x48) = 4;
    *(undefined4 *)(iVar1 + 0x2c) = 4;
    *(undefined4 *)(iVar1 + 0x38) = 0;
    *(undefined4 *)(iVar1 + 0x20) = 8;
    uVar2 = 0xc;
    break;
  case 0xd:
    iVar1 = FUN_ram_02e6c0e8(param_1,"RGBA8888");
    *(undefined4 *)(iVar1 + 0x20) = 0x18;
    *(undefined4 *)(iVar1 + 0x24) = 8;
    *(undefined4 *)(iVar1 + 0x30) = 8;
    *(undefined4 *)(iVar1 + 0x3c) = 8;
    *(undefined4 *)(iVar1 + 0x48) = 8;
    *(undefined4 *)(iVar1 + 0x38) = 8;
    *(undefined4 *)(iVar1 + 0x2c) = 0x10;
    uVar2 = 0;
LAB_ram_02e39e80:
    *(undefined4 *)(iVar1 + 0x44) = uVar2;
    uVar2 = 0x20;
    goto LAB_ram_02e39e86;
  }
  *(undefined4 *)(iVar1 + 0x44) = uVar2;
  uVar2 = 0x10;
LAB_ram_02e39e86:
  *(undefined4 *)(iVar1 + 0x18) = uVar2;
  return;
}
