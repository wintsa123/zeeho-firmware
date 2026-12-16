// 功能：将 timespec64 超时转换为绝对 jiffies：纳秒裁剪到 999999999，timespec64_to_jiffies 换算后加上当前 jiffies_64。
// 名称：time_to_jiffies.part.0
// 地址：0xc04e1200
// 组件：Linux
// 反编译器：Ghidra 12.2

longlong time_to_jiffies_part_0(undefined4 param_1,undefined4 param_2,uint param_3)

{
  uint uVar1;
  longlong lVar2;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  uint uStack_18;

  if (0x3b9ac9fe < param_3) {
    param_3 = 999999999;
  }
  uStack_20 = param_1;
  uStack_1c = param_2;
  uStack_18 = param_3;
  lVar2 = get_jiffies_64();
  uVar1 = timespec64_to_jiffies(&uStack_20);
  return lVar2 + (ulonglong)uVar1;
}
