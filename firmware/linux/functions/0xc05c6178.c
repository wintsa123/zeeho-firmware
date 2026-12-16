// 功能：判断设备字符串 sysfs 属性是否可见：manufacturer/product/serial 属性仅当对应字符串缓存存在时显示其权限位。
// 名称：dev_string_attrs_are_visible
// 地址：0xc05c6178
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined2 dev_string_attrs_are_visible(int param_1,undefined *param_2)

{
  if (param_2 == &UNK_c0825310) {
    if (*(int *)(param_1 + 0x1e4) == 0) {
      return 0;
    }
  }
  else if (param_2 == &UNK_c0825320) {
    if (*(int *)(param_1 + 0x1e0) == 0) {
      return 0;
    }
  }
  else if ((param_2 == &UNK_c0825330) && (*(int *)(param_1 + 0x1e8) == 0)) {
    return 0;
  }
  return *(undefined2 *)(param_2 + 4);
}
