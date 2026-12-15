// 功能：处理产测等待超时，累计尝试次数，按阶段发送等待响应并决定是否继续计时。
// 名称：FUN_08036d4c
// 地址：0x8036d4c
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_08036d4c(void)

{
  byte local_c [8];

  DAT_200078ee = DAT_200078ee + 1;
  if (DAT_200078ee < 0x1e) {
    local_c[0] = **(byte **)(_DAT_200078e0 + 4) | 0x80;
    local_c[1] = 9;
    FUN_08036ae4(local_c,2);
    FUN_080188c0(0x17,0x3b6,0x8036d4d);
  }
  else {
    FUN_08036d30();
    local_c[0] = **(byte **)(_DAT_200078e0 + 4) | 0x80;
    local_c[1] = 8;
    FUN_08036ae4(local_c,2);
  }
  return;
}
