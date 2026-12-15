// 功能：每轮按 16 字节描述符扫描 6 个输入槽，前三个有采样指针，其中第二和第三个采样在当前实现恒为零。采样为 1 时递增至阈值，其他值递减至零，达到端点后按状态变化调用对应回调。
// 名称：FUN_08020204
// 地址：0x8020204
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_08020204(void)

{
  int iVar1;
  undefined1 *puVar2;
  undefined *puVar3;

  puVar3 = &UNK_080504e8;
  puVar2 = (undefined1 *)0x2000197c;
  do {
    if (*(code **)(puVar3 + 4) != (code *)0x0) {
      iVar1 = (**(code **)(puVar3 + 4))();
      if (iVar1 == 1) {
        if (*(ushort *)(puVar2 + 2) < *(ushort *)(puVar3 + 2)) {
          *(ushort *)(puVar2 + 2) = *(ushort *)(puVar2 + 2) + 1;
        }
        else if ((puVar2[4] == '\0') || (puVar3[1] == '\x01')) {
          if (*(code **)(puVar3 + 8) != (code *)0x0) {
            (**(code **)(puVar3 + 8))();
          }
          puVar2[4] = 1;
        }
      }
      else if (*(short *)(puVar2 + 2) == 0) {
        if ((puVar2[4] == '\x01') || (puVar3[1] == '\x01')) {
          if (*(code **)(puVar3 + 0xc) != (code *)0x0) {
            (**(code **)(puVar3 + 0xc))();
          }
          puVar2[4] = 0;
        }
      }
      else {
        *(short *)(puVar2 + 2) = *(short *)(puVar2 + 2) + -1;
      }
    }
    puVar3 = puVar3 + 0x10;
    puVar2 = puVar2 + 6;
  } while (puVar2 != &DAT_200019a0);
  return;
}
