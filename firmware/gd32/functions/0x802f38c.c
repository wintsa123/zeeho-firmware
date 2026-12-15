// 功能：CAN 通信就绪后查找匹配描述符，状态在 2 到 5 时按索引选择 0x8057250 的回调，表中前三项为 0x80393e6、0x80184e8、0x802e538。
// 名称：FUN_0802f38c
// 地址：0x802f38c
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0802f38c(undefined4 param_1,int param_2)

{
  char *pcVar1;
  int iVar2;
  undefined2 *puVar3;
  undefined2 *puVar4;
  char local_9;

  if (DAT_20006bfc != '\x01') {
    return;
  }
  puVar3 = *(undefined2 **)(*_DAT_20006bf8 + 4);
  if (*(char *)((int)puVar3 + 0x15) != '\x01') {
    puVar4 = puVar3;
    do {
      puVar3 = puVar4;
      if (*(int *)(puVar4 + 2) == *(int *)(param_2 + 4)) break;
      puVar3 = puVar4 + 0xc;
      pcVar1 = (char *)((int)puVar4 + 0x2d);
      puVar4 = puVar3;
    } while (*pcVar1 != '\x01');
  }
  iVar2 = FUN_0802f368(*(undefined1 *)(puVar3 + 8),&local_9);
  if ((((iVar2 == 0) && ((byte)(local_9 - 2U) < 4)) && (*(int *)(puVar3 + 6) != -1)) &&
     ((code *)(&PTR_FUN_080393e6_1_08057250)[*(int *)(puVar3 + 6)] != (code *)0x0)) {
    (*(code *)(&PTR_FUN_080393e6_1_08057250)[*(int *)(puVar3 + 6)])(*puVar3);
  }
  return;
}
