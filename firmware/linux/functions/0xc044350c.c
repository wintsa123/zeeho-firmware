// 功能：把秒+纳秒的 timespec64 换算为 jiffies，溢出时返回 MAX_JIFFY_OFFSET
// 名称：timespec64_to_jiffies
// 地址：0xc044350c
// 组件：Linux
// 反编译器：Ghidra 12.2

uint timespec64_to_jiffies(uint *param_1)

{
  longlong lVar1;
  uint uVar2;
  bool bVar3;

  uVar2 = *param_1;
  bVar3 = param_1[1] == 0;
  if (param_1[1] == 0) {
    bVar3 = uVar2 < 0xa3d70a;
  }
  if (bVar3) {
    lVar1 = ((ulonglong)((longlong)(int)(param_1[2] + 9999999) * 0x6b5fca6b) >> 0x1d) +
            CONCAT44(uVar2 * 0x19 >> 5,uVar2 * -0x38000000);
    uVar2 = (uint)lVar1 >> 0x19 | (int)((ulonglong)lVar1 >> 0x20) * 0x80;
  }
  else {
    uVar2 = 0x3fffffe8;
  }
  return uVar2;
}
