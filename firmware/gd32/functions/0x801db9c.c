// 功能：扫描四个 RS485 状态字节，任一为 1 就返回，否则转入 0x801db44。
// 名称：FUN_0801db9c
// 地址：0x801db9c
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_0801db9c(void)

{
  char *pcVar2;
  char *pcVar1;

  pcVar2 = &DAT_20001440;
  do {
    pcVar1 = pcVar2 + 1;
    if (*pcVar2 == '\x01') {
      return;
    }
    pcVar2 = pcVar1;
  } while (pcVar1 != (char *)0x20001444);
  FUN_0801db44();
  return;
}
