// 功能：将 ONFI 异步时序模式编号映射为 SDR 时序参数数组指针。
// 名称：onfi_async_timing_mode_to_sdr_timings
// 地址：0xc05b2c4c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined * onfi_async_timing_mode_to_sdr_timings(uint param_1)

{
  undefined *puVar1;

  if (param_1 < 6) {
    puVar1 = &UNK_c06efc68 + param_1 * 0x98;
  }
  else {
    puVar1 = (undefined *)0xffffffea;
  }
  return puVar1;
}
