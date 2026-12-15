// 功能：判断 CPU0 是否支持热插拔：仅当 CPU 号为 0 且全局 CPU 设备指针存在时，读取其私有标志。
// 名称：cpu_is_hotpluggable
// 地址：0xc0586d7c
// 组件：Linux
// 反编译器：Ghidra 12.2

bool cpu_is_hotpluggable(int param_1)

{
  if ((param_1 == 0) && (DAT_c08218b8 != 0)) {
    return *(int *)(DAT_c08218b8 + -4) != 0;
  }
  return false;
}
