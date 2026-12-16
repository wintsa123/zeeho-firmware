// 功能：dput 的慢路径：递减 dentry 引用计数；计数归零则尝试 __dentry_kill，计数为 1 且仍在使用且未 unhashed 时把 dentry 放入 LRU，处理 lockref 重试与 cond_resched。
// 名称：dput.part.0
// 地址：0xc04a0e9c
// 组件：Linux
// 反编译器：Ghidra 12.2

void dput_part_0(uint *param_1)

{
  int iVar1;
  uint uVar2;
  uint *puVar3;

  do {
    if ((int)(*param_1 << 0x1c) < 0) {
      iVar1 = lockref_put_or_lock(param_1 + 0x15);
      if (iVar1 != 0) {
        return;
      }
    }
    else {
      iVar1 = lockref_put_return();
      if (iVar1 < 0) {
        if (1 < (int)param_1[0x15]) {
          param_1[0x15] = param_1[0x15] - 1;
          return;
        }
      }
      else {
        if (iVar1 != 0) {
          return;
        }
        if (((*param_1 & 0x80060) == 0x80040) && (param_1[3] != 0)) {
          return;
        }
        if (param_1[0x15] != 0) {
          return;
        }
        param_1[0x15] = 1;
      }
    }
    if ((int)(*param_1 << 3) < 0) {
      warn_slowpath_null("fs/dcache.c",0x325);
    }
    if ((param_1[3] != 0) && (uVar2 = *param_1, -1 < (int)(uVar2 << 0x1a))) {
      if (-1 < (int)(uVar2 << 0x1c)) {
LAB_c04a0eee:
        if (-1 < (int)(uVar2 << 0x19)) {
          uVar2 = uVar2 | 0x40;
          *param_1 = uVar2;
        }
        if (-1 < (int)(uVar2 << 0xc)) {
          if (((uVar2 & 0x80400) != 0) && (DAT_c083477d == '\0')) {
            DAT_c083477d = '\x01';
            warn_slowpath_null("fs/dcache.c",0x184);
            uVar2 = *param_1;
          }
          *param_1 = uVar2 | 0x80000;
          disableIRQinterrupts();
          DAT_c08198cc = DAT_c08198cc + 1;
          iVar1 = list_lru_add(param_1[0x17] + 0x2b8,param_1 + 0x1a);
          if ((iVar1 == 0) && (DAT_c083477e == '\0')) {
            DAT_c083477e = '\x01';
            warn_slowpath_null("fs/dcache.c",0x187);
          }
        }
        param_1[0x15] = param_1[0x15] - 1;
        return;
      }
      iVar1 = (**(code **)(param_1[0x16] + 0x10))(param_1);
      if (iVar1 == 0) {
        uVar2 = *param_1;
        goto LAB_c04a0eee;
      }
    }
    puVar3 = (uint *)param_1[4];
    if (param_1 == puVar3) {
      __dentry_kill(param_1);
      return;
    }
    __dentry_kill(param_1);
    if (puVar3 == (uint *)0x0) {
      return;
    }
    _cond_resched();
    param_1 = puVar3;
  } while( true );
}
