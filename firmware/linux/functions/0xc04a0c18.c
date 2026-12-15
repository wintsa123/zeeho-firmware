// 功能：销毁 dentry 的内部流程：标记 DCACHE_DENTRY_KILLED、移出 LRU、若仍 hashed 则 ___d_drop、无 inode 时 dentry_unlink_inode、清父连接、dentry_free；处理 dentry 使用计数与引用计数。
// 名称：__dentry_kill
// 地址：0xc04a0c18
// 组件：Linux
// 反编译器：Ghidra 12.2

void __dentry_kill(uint *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int extraout_r1;
  int iVar1;
  int iVar2;
  uint uVar3;
  uint *puVar4;
  code *pcVar5;
  uint *puVar6;
  char cVar7;
  char cVar8;
  char cVar9;
  char cVar10;
  byte in_Q;

  puVar6 = (uint *)param_1[4];
  lockref_mark_dead(param_1 + 0x15);
  uVar3 = *param_1;
  if (puVar6 == param_1) {
    puVar6 = (uint *)0x0;
  }
  if ((int)(uVar3 << 0x1b) < 0) {
    (**(code **)(param_1[0x16] + 0x1c))(param_1);
    uVar3 = *param_1;
  }
  if (((int)(uVar3 << 0xc) < 0) && (-1 < (int)(uVar3 << 0x15))) {
    d_lru_del(param_1);
  }
  ___d_drop(param_1);
  param_1[3] = 0;
  *param_1 = *param_1 | 0x8000;
  if (param_1 + 0x1c != (uint *)param_1[0x1c]) {
    puVar4 = (uint *)param_1[0x1d];
    uVar3 = param_1[0x1c];
    *(uint **)(uVar3 + 4) = puVar4;
    *puVar4 = uVar3;
    puVar4 = (uint *)param_1[0x1c];
    while ((puVar4 != puVar6 + 0x1e && ((int)(puVar4[-0x1c] << 2) < 0))) {
      puVar4 = (uint *)*puVar4;
      param_1[0x1c] = (uint)puVar4;
    }
  }
  cVar9 = (int)puVar6 < 0;
  cVar10 = puVar6 == (uint *)0x0;
  cVar7 = '\x01';
  cVar8 = '\0';
  if (param_1[10] != 0) {
    dentry_unlink_inode(param_1);
  }
  iVar1 = (uint)(byte)(cVar9 << 4 | cVar10 << 3 | cVar7 << 2 | cVar8 << 1 | in_Q) << 0x1b;
  disableIRQinterrupts();
  DAT_c08198d0 = DAT_c08198d0 + -1;
  if ((param_1[0x16] != 0) && (pcVar5 = *(code **)(param_1[0x16] + 0x18), pcVar5 != (code *)0x0)) {
    (*pcVar5)(param_1,iVar1);
    iVar1 = extraout_r1;
  }
  iVar2 = *param_1 << 0x15;
  if (iVar2 < 0) {
    *param_1 = *param_1 | 0x800000;
    return;
  }
  dentry_free(param_1,iVar1,iVar2,param_4);
  return;
}
