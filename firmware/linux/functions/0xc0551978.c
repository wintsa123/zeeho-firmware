// 功能：释放 tty 实例：调用 driver->ops->cleanup，处理 termios 表项，释放 tty 的 ldisc/termios/write_buf 等并最终 kfree
// 名称：release_tty
// 地址：0xc0551978
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void release_tty(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  code *pcVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  int iVar7;

  if (*(int *)(param_1 + 0x14) != param_2) {
    warn_slowpath_null("drivers/tty/tty_io.c",0x6b7);
  }
  warn_slowpath_null("drivers/tty/tty_io.c",0x6b8);
  pcVar4 = *(code **)(*(int *)(param_1 + 0x10) + 0x14);
  if (pcVar4 != (code *)0x0) {
    (*pcVar4)(param_1);
  }
  iVar1 = *(int *)(param_1 + 0xc);
  if (*(int *)(iVar1 + 0x58) << 0x1e < 0) goto LAB_c05519c2;
  iVar7 = *(int *)(param_1 + 0x14);
  puVar6 = *(undefined4 **)(*(int *)(iVar1 + 0x6c) + iVar7 * 4);
  if (puVar6 == (undefined4 *)0x0) {
    puVar6 = (undefined4 *)kmem_cache_alloc(_DAT_c08424ac,0x24000c0);
    if (puVar6 != (undefined4 *)0x0) {
      *(undefined4 **)(*(int *)(*(int *)(param_1 + 0xc) + 0x6c) + iVar7 * 4) = puVar6;
      goto LAB_c05519ac;
    }
  }
  else {
LAB_c05519ac:
    uVar2 = *(undefined4 *)(param_1 + 0x74);
    uVar3 = *(undefined4 *)(param_1 + 0x78);
    uVar5 = *(undefined4 *)(param_1 + 0x7c);
    *puVar6 = *(undefined4 *)(param_1 + 0x70);
    puVar6[1] = uVar2;
    puVar6[2] = uVar3;
    puVar6[3] = uVar5;
    uVar2 = *(undefined4 *)(param_1 + 0x84);
    uVar3 = *(undefined4 *)(param_1 + 0x88);
    uVar5 = *(undefined4 *)(param_1 + 0x8c);
    puVar6[4] = *(undefined4 *)(param_1 + 0x80);
    puVar6[5] = uVar2;
    puVar6[6] = uVar3;
    puVar6[7] = uVar5;
    uVar2 = *(undefined4 *)(param_1 + 0x94);
    uVar3 = *(undefined4 *)(param_1 + 0x98);
    puVar6[8] = *(undefined4 *)(param_1 + 0x90);
    puVar6[9] = uVar2;
    puVar6[10] = uVar3;
  }
  iVar1 = *(int *)(param_1 + 0xc);
LAB_c05519c2:
  pcVar4 = *(code **)(*(int *)(iVar1 + 0x74) + 8);
  if (pcVar4 == (code *)0x0) {
    *(undefined4 *)(*(int *)(iVar1 + 100) + *(int *)(param_1 + 0x14) * 4) = 0;
  }
  else {
    (*pcVar4)(iVar1,param_1);
  }
  *(undefined4 *)(*(int *)(param_1 + 400) + 0x50) = 0;
  if (*(int *)(param_1 + 0x138) != 0) {
    *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x138) + 400) + 0x50) = 0;
  }
  tty_buffer_cancel_work(*(undefined4 *)(param_1 + 400));
  uVar2 = 0;
  if (*(int *)(param_1 + 0x138) != 0) {
    tty_buffer_cancel_work(*(undefined4 *)(*(int *)(param_1 + 0x138) + 400));
    uVar2 = *(undefined4 *)(param_1 + 0x138);
  }
  tty_kref_put(uVar2);
  tty_kref_put(param_1);
  return;
}
