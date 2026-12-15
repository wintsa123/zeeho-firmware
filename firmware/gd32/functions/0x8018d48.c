// 功能：与 0x8018d3c 共享 RTC 更新时间的后半段，整理日期、时间与星期字段。
// 名称：FUN_08018d48
// 地址：0x8018d48
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_08018d48(void)

{
  undefined4 uVar1;
  undefined1 local_10;
  undefined1 local_f;
  undefined1 local_e;
  undefined1 local_d;
  undefined1 local_c;
  undefined1 local_b;
  byte local_a;

  local_a = DAT_20007c11;
  local_b = DAT_20007c12;
  local_c = DAT_20007c13;
  local_e = DAT_20007c0e;
  local_f = DAT_20007c0f;
  local_10 = DAT_20007c10;
  uVar1 = FUN_08018c7c(DAT_20007c11 + 2000);
  local_d = (undefined1)uVar1;
  FUN_080206f0(1,"TIME",
               "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/middleware/time/timeService.c"
               ,0x212,"update rtc:%d-%d-%d %d:%d: %d",local_a,local_b,local_c,local_e,local_f,
               local_10,uVar1);
  FUN_080368d8(&local_10);
  return;
}
