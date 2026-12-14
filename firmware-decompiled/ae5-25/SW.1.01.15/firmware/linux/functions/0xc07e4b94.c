// 功能：初始化跳转标签：持锁对 jump_entry 表按地址排序，并用 arch_jump_label_transform_static 进行静态指令变换。
// 名称：jump_label_init
// 地址：0xc07e4b94
// 组件：Linux
// 反编译器：Ghidra 12.2

void jump_label_init(void)

{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  uint uVar4;

  if (DAT_c0800808 != '\0') {
    return;
  }
  mutex_lock(&DAT_c0818740);
  sort(&DAT_c0834840,0x87,0xc,0xc046002d,0);
  uVar4 = 0;
  for (puVar3 = &DAT_c0834840; puVar3 < &UNK_c0834e94; puVar3 = puVar3 + 3) {
    iVar1 = *(int *)(puVar3[2] & 0xfffffffe);
    if (iVar1 < 0) {
      iVar1 = 1;
    }
    if ((uint)(0 < iVar1) == (puVar3[2] & 1)) {
      arch_jump_label_transform_static(puVar3,0);
    }
    uVar2 = puVar3[2] & 0xfffffffe;
    if (uVar4 != uVar2) {
      *(undefined4 *)(uVar2 + 8) = 0;
      *(int *)(uVar2 + 4) = *(int *)(uVar2 + 4) + (int)puVar3;
    }
    uVar4 = uVar2;
  }
  DAT_c0800808 = 1;
  mutex_unlock(&DAT_c0818740);
  return;
}
