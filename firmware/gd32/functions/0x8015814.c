// 功能：按当前诊断状态检索八字节配置记录，遇到结束项时回退至默认记录。
// 名称：FUN_08015814
// 地址：0x8015814
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

char * FUN_08015814(int param_1)

{
  char *pcVar1;
  char *pcVar2;

  pcVar2 = (char *)**(undefined4 **)(*_DAT_20000874 + 0x28);
  pcVar1 = pcVar2;
  if (*pcVar2 != *(char *)(param_1 + 0x5f)) {
    do {
      if (pcVar1[6] != '\0') break;
      pcVar1 = pcVar1 + 8;
    } while (*pcVar1 != *(char *)(param_1 + 0x5f));
  }
  if (pcVar1[6] != '\x01') {
    pcVar2 = pcVar1;
  }
  return pcVar2;
}
