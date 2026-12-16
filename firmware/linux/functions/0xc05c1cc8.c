// 功能：读取并校验字符串描述符：先尝试按最大长度读取，异常时先读 2 字节头再按声明长度读取；对无语言 ID 的旧设备过滤 UTF-16 零字节，返回有效偶数长度。
// 名称：usb_string_sub
// 地址：0xc05c1cc8
// 组件：Linux
// 反编译器：Ghidra 12.2

uint usb_string_sub(int param_1,undefined2 param_2,undefined1 param_3,byte *param_4)

{
  uint uVar1;
  uint uVar2;

  if ((*(int *)(param_1 + 0x270) << 0x1f < 0) ||
     (uVar1 = usb_get_string(param_1,param_2,param_3,param_4,0xff), (int)uVar1 < 2)) {
    uVar1 = usb_get_string(param_1,param_2,param_3,param_4,2);
    if (uVar1 == 2) {
      uVar1 = usb_get_string(param_1,param_2,param_3,param_4,*param_4);
    }
    if ((int)uVar1 < 2) {
      if ((int)uVar1 < 0) {
        return uVar1;
      }
      return 0xffffffea;
    }
  }
  uVar2 = (uint)*param_4;
  if (uVar2 == 0) {
    if (param_4[1] != 0) {
      return 0xffffffea;
    }
    if ((int)uVar1 < 4) {
      return 0xffffffea;
    }
    uVar2 = uVar1 - 4;
    uVar1 = 2;
    do {
      if ((((&DAT_c06e3e60)[param_4[uVar1]] & 0x97) == 0) || (param_4[uVar1 + 1] != 0)) {
        if (uVar1 == 2) {
          return 0xffffffea;
        }
        break;
      }
      uVar1 = uVar1 + 2;
    } while ((uVar2 & 0xfffffffe) + 4 != uVar1);
    uVar2 = uVar1 & 0xff;
    *param_4 = (byte)uVar1;
  }
  if ((int)uVar2 <= (int)uVar1) {
    uVar1 = uVar2;
  }
  if ((int)(uVar1 & 0xfffffffe) < 2) {
    return 0xffffffea;
  }
  return uVar1 & 0xfffffffe;
}
