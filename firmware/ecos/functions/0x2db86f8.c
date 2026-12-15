// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 PTR_LAB_ram_02ddce4c_ram_02ea5a88、PTR_FUN_ram_02de0c32_ram_02ea6628，按多分支选择处理路径，读写参数对象字段，使用常量 0x590、0x5bc。
// 名称：FUN_ram_02db86f8
// 地址：0x2db86f8
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02db86f8(int param_1)

{
  undefined **ppuVar1;

  switch(*(undefined4 *)(param_1 + 0x590)) {
  case 0:
    ppuVar1 = &PTR_LAB_ram_02ddce4c_ram_02ea5a88;
    break;
  case 1:
    ppuVar1 = &PTR_FUN_ram_02de0c32_ram_02ea6628;
    break;
  case 2:
    ppuVar1 = &PTR_FUN_ram_02dfc922_ram_02ea8110;
    break;
  case 3:
    ppuVar1 = &PTR_FUN_ram_02e05bda_ram_02ea8c40;
    break;
  case 4:
    ppuVar1 = &PTR_FUN_ram_02e11cbc_ram_02eaab80;
    break;
  case 5:
    ppuVar1 = &PTR_FUN_ram_02de6be0_ram_02ea6d48;
    break;
  case 6:
    ppuVar1 = &PTR_FUN_ram_02de9650_ram_02ea7418;
    break;
  case 7:
    ppuVar1 = &PTR_FUN_ram_02e029f4_ram_02ea85a8;
    break;
  case 8:
    ppuVar1 = &PTR_FUN_ram_02e05bda_ram_02ea8cbc;
    break;
  case 9:
    ppuVar1 = &PTR_FUN_ram_02e1d51c_ram_02eabd78;
    break;
  case 10:
    ppuVar1 = &PTR_FUN_ram_02ddd69e_ram_02eacb18;
    break;
  case 0xb:
    ppuVar1 = &PTR_FUN_ram_02e219ae_ram_02eacb94;
    break;
  case 0xc:
    ppuVar1 = &PTR_FUN_ram_02e2198a_ram_02eaca20;
    break;
  case 0xd:
    ppuVar1 = &PTR_FUN_ram_02e21966_ram_02eaca9c;
    break;
  case 0xe:
    ppuVar1 = &PTR_FUN_ram_02e09fb2_ram_02ea9490;
    break;
  case 0xf:
    ppuVar1 = &PTR_FUN_ram_02e0aef0_ram_02ea9574;
    break;
  case 0x10:
    ppuVar1 = &PTR_FUN_ram_02e0e224_ram_02ea9dac;
    break;
  case 0x11:
    ppuVar1 = &PTR_FUN_ram_02e0db2e_ram_02ea9ba8;
    break;
  case 0x12:
    ppuVar1 = &PTR_FUN_ram_02e0b548_ram_02ea9b04;
    break;
  case 0x13:
    ppuVar1 = &PTR_FUN_ram_02ddd69e_ram_02ea6250;
    break;
  case 0x14:
    ppuVar1 = &PTR_FUN_ram_02e08ab0_ram_02ea93ec;
    break;
  case 0x15:
    ppuVar1 = &PTR_FUN_ram_02de4efc_ram_02ea68ec;
    break;
  case 0x16:
    ppuVar1 = &PTR_FUN_ram_02e0f0f0_ram_02eaa354;
    break;
  case 0x17:
    ppuVar1 = &PTR_FUN_ram_02e1031a_ram_02eaa8b8;
    break;
  case 0x18:
    ppuVar1 = &PTR_FUN_ram_02de6be0_ram_02ea6ccc;
    break;
  default:
    goto switchD_ram_02db8718_default;
  }
  *(undefined ***)(param_1 + 0x5bc) = ppuVar1;
switchD_ram_02db8718_default:
  return;
}
