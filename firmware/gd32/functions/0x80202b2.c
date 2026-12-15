// 功能：逐字节比较两个区域，按首个差异返回负一或一，等长范围内无差异返回零。
// 名称：FUN_080202b2
// 地址：0x80202b2
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

undefined4 FUN_080202b2(int param_1,int param_2,int param_3)

{
  char *pcVar1;
  char *pcVar2;

  if (param_3 == 0) {
    return 0;
  }
  pcVar1 = (char *)(param_1 + -1);
  pcVar2 = (char *)(param_2 + -1);
  while( true ) {
    pcVar1 = pcVar1 + 1;
    pcVar2 = pcVar2 + 1;
    if (*pcVar1 < *pcVar2) {
      return 0xffffffff;
    }
    if (*pcVar2 < *pcVar1) break;
    if (pcVar1 == (char *)(param_1 + param_3 + -1)) {
      return 0;
    }
  }
  return 1;
}
