// 功能：解析 reboot= 启动参数：用 kstrtoint 解析首段数值与逗号后的选项，按关键字设置重启方式与相关全局标志。
// 名称：reboot_setup
// 地址：0xc07e2fb0
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int reboot_setup(byte *param_1)

{
  int iVar1;
  char *pcVar2;

  do {
    DAT_c0809134 = 0;
    switch(*param_1) {
    case 0x61:
    case 0x62:
    case 0x65:
    case 0x6b:
    case 0x70:
    case 0x74:
      DAT_c080913c = (uint)*param_1;
      break;
    case 99:
      DAT_c0809138 = 0;
      break;
    case 0x66:
      _DAT_c08384fc = 1;
      break;
    case 0x67:
      DAT_c0809138 = 4;
      break;
    case 0x68:
      DAT_c0809138 = 2;
      break;
    case 0x73:
      if (param_1[1] - 0x30 < 10) {
        iVar1 = kstrtoint(param_1 + 1,0,0xc08384f8);
      }
      else {
        if (((param_1[1] != 0x6d) || (param_1[2] != 0x70)) || (9 < param_1[3] - 0x30)) {
          DAT_c0809138 = 3;
          break;
        }
        iVar1 = kstrtoint(param_1 + 3,0,0xc08384f8);
      }
      if (iVar1 != 0) {
        return iVar1;
      }
      break;
    case 0x77:
      DAT_c0809138 = 1;
    }
    pcVar2 = strchr((char *)param_1,0x2c);
    if (pcVar2 == (char *)0x0) {
      return 1;
    }
    param_1 = (byte *)(pcVar2 + 1);
  } while( true );
}
