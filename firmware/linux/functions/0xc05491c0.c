// 功能：配置引脚方向（alt_gpio_inout）：0x40-0x49 段 param_2==1 返回 -EINVAL、其余接受 2 仅打印，0x4a-0x4d 段把 0x10000/0x10001 左移后写入 _DAT_c0848164[2]，0x4e-0x55 段写入 _DAT_c0848164[0]/[1]（0x54/0x55 使用专用常量 0x40004/0x200020/0x180018 等），其他号段直接返回 0，非法编号返回 -1。
// 名称：alt_gpio_inout
// 地址：0xc05491c0
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 alt_gpio_inout(int param_1,int *param_2)

{
  char cVar1;
  char *pcVar2;
  bool bVar3;

  switch(param_1) {
  case 0:
  case 1:
  case 2:
  case 3:
  case 4:
  case 5:
  case 6:
  case 7:
  case 8:
  case 9:
  case 10:
  case 0xb:
  case 0xc:
  case 0xd:
  case 0xe:
  case 0xf:
  case 0x10:
  case 0x11:
  case 0x12:
  case 0x13:
  case 0x14:
  case 0x15:
  case 0x16:
  case 0x17:
  case 0x18:
  case 0x19:
  case 0x1a:
  case 0x1b:
  case 0x1c:
  case 0x1d:
  case 0x1e:
  case 0x1f:
  case 0x20:
  case 0x21:
  case 0x22:
  case 0x23:
  case 0x24:
  case 0x25:
  case 0x26:
  case 0x27:
  case 0x28:
  case 0x29:
  case 0x2a:
  case 0x2b:
  case 0x2c:
  case 0x2d:
  case 0x2e:
  case 0x2f:
  case 0x30:
  case 0x31:
  case 0x32:
  case 0x33:
  case 0x34:
  case 0x35:
  case 0x56:
  case 0x57:
  case 0x58:
  case 0x59:
  case 0x5a:
  case 0x5b:
  case 0x5c:
  case 0x5d:
    break;
  case 0x36:
  case 0x37:
  case 0x38:
  case 0x39:
  case 0x3a:
  case 0x3b:
  case 0x3c:
  case 0x3d:
  case 0x3e:
  case 0x3f:
    if (_DAT_c084813c != 0) {
      printk(&DAT_c0763080,"alt_gpio_inout",param_1,param_2);
    }
    break;
  case 0x40:
  case 0x41:
  case 0x42:
  case 0x43:
  case 0x44:
  case 0x45:
  case 0x46:
  case 0x47:
  case 0x48:
  case 0x49:
    if (param_2 == (int *)0x1) {
      if (_DAT_c084813c == 0) {
        return 0xffffffea;
      }
      printk(&DAT_c07630a0,"alt_gpio_inout",param_1);
      return 0xffffffea;
    }
    if ((param_2 == (int *)0x2) && (_DAT_c084813c != 0)) {
      printk(&DAT_c07630c8,"alt_gpio_inout",param_1,2);
      return 0;
    }
    break;
  case 0x4a:
  case 0x4b:
  case 0x4c:
  case 0x4d:
    disableIRQinterrupts();
    pcVar2 = "gpio_set_first";
    cVar1 = "gpio_set_out"[param_1 + 10];
    if (param_2 == (int *)0x1) {
      _DAT_c0848164[2] = 0x10000 << (uint)(byte)(cVar1 * '\x03');
    }
    else {
      bVar3 = param_2 == (int *)0x2;
      if (bVar3) {
        pcVar2 = (char *)(0x10001 << (uint)(byte)(cVar1 * '\x03'));
        param_2 = _DAT_c0848164;
      }
      if (bVar3) {
        param_2[2] = (int)pcVar2;
      }
    }
    if (_DAT_c084813c != 0) {
      printk(&DAT_c07630e8,"alt_gpio_inout",_DAT_c0848164 + 2,_DAT_c0848164[2],cVar1);
      return 0;
    }
    break;
  case 0x4e:
  case 0x4f:
  case 0x50:
  case 0x51:
  case 0x52:
  case 0x53:
  case 0x54:
  case 0x55:
    disableIRQinterrupts();
    if ((param_2 == (int *)0x1) || (param_2 == (int *)0x2)) {
      if (param_1 == 0x54) {
        _DAT_c0848164[1] = 0x40004;
      }
      else if (param_1 == 0x55) {
        _DAT_c0848164[1] = 0x200020;
      }
      else {
        *_DAT_c0848164 = 0x10001 << (param_1 * 3 - 0xeaU & 0xff);
      }
    }
    if ((_DAT_c084813c != 0) &&
       (printk(&DAT_c076310c,"alt_gpio_inout",_DAT_c0848164,*_DAT_c0848164), _DAT_c084813c != 0)) {
      printk(&DAT_c0763128,"alt_gpio_inout",_DAT_c0848164 + 1,_DAT_c0848164[1]);
      return 0;
    }
    break;
  default:
    printk(&DAT_c0763060,"alt_gpio_inout",param_1);
    return 0xffffffff;
  }
  return 0;
}
