// 功能：打开 /dev/ptmx：nonseekable_open，分配 tty_file，devpts_acquire 获取挂载实例，devpts_new_index 分配编号，tty_init_dev 创建 master pty，设置 PTY 标志并关联从端
// 名称：ptmx_open
// 地址：0xc0559340
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint ptmx_open(undefined4 param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  byte in_Q;

  nonseekable_open();
  *(uint *)(param_2 + 0x20) = *(uint *)(param_2 + 0x20) | 0x4000000;
  uVar2 = tty_alloc_file(param_2);
  if (uVar2 != 0) {
    return uVar2;
  }
  uVar2 = devpts_acquire(param_2);
  if (uVar2 < 0xfffff001) {
    mutex_lock(&DAT_c081d9a4);
    uVar3 = devpts_new_index(uVar2);
    mutex_unlock(&DAT_c081d9a4);
    uVar4 = uVar3;
    if (-1 < (int)uVar3) {
      mutex_lock(&DAT_c081d79c);
      uVar4 = tty_init_dev(_DAT_c08482a0,uVar3);
      mutex_unlock(&DAT_c081d79c);
      if (uVar4 < 0xfffff001) {
        disableIRQinterrupts();
        *(uint *)(uVar4 + 0x114) = *(uint *)(uVar4 + 0x114) | 0x10000;
        *(uint *)(uVar4 + 0x168) = uVar2;
        tty_add_file(uVar4,param_2,
                     (uint)(byte)(((int)(uVar4 + 0x1000) < 0) << 4 | (uVar4 == 0xfffff000) << 3 |
                                  (0xffffefff < uVar4) << 2 | SCARRY4(uVar4,0x1000) << 1 | in_Q) <<
                     0x1b);
        uVar2 = devpts_pty_new(uVar2,uVar3,*(undefined4 *)(uVar4 + 0x138));
        iVar1 = _DAT_c08482a0;
        if (uVar2 < 0xfffff001) {
          *(uint *)(*(int *)(uVar4 + 0x138) + 0x168) = uVar2;
          uVar2 = (**(code **)(*(int *)(iVar1 + 0x74) + 0xc))(uVar4,param_2);
          if (uVar2 == 0) {
            tty_unlock(uVar4);
            return 0;
          }
        }
        tty_unlock(uVar4);
        tty_release(param_1,param_2);
        return uVar2;
      }
      devpts_kill_index(uVar2,uVar3);
    }
    devpts_release(uVar2);
    uVar2 = uVar4;
  }
  tty_free_file(param_2);
  return uVar2;
}
