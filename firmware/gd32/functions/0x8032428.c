// 功能：初始化可容纳 20 条 12 字节请求的 NvM 队列，按块配置初始化运行记录，最后置就绪标志。
// 名称：FUN_08032428
// 地址：0x8032428
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_08032428(void)

{
  char *pcVar1;
  undefined4 in_r3;
  undefined1 *puVar2;

  FUN_0801fea2(0x200074bc,0x200074d8,0x14,0xc,in_r3);
  puVar2 = &DAT_2000704c;
  pcVar1 = "";
  do {
    if (*pcVar1 == '\x02') {
      puVar2[2] = 0;
    }
    puVar2[3] = pcVar1[2];
    puVar2[4] = 1;
    puVar2[5] = 0;
    puVar2[6] = 0;
    puVar2[7] = 0;
    puVar2 = puVar2 + 0x18;
    pcVar1 = pcVar1 + 0x28;
  } while (puVar2 != &DAT_2000743c);
  DAT_2000743c = 1;
  DAT_200075c8 = 1;
  return;
}
