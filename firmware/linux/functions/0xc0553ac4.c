// 功能：分配并初始化 tty_struct：slab 分配，设 magic 0x5401 与引用计数，初始化 ldisc、legacy_mutex、throttle_mutex、termios_rwsem、ldisc_sem、winsize_mutex 与等待队列等
// 名称：alloc_tty_struct
// 地址：0xc0553ac4
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * alloc_tty_struct(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  int aiStack_24 [2];

  puVar1 = (undefined4 *)kmem_cache_alloc(_DAT_c08424b8,0x24080c0);
  if (puVar1 != (undefined4 *)0x0) {
    puVar1[1] = 1;
    *puVar1 = 0x5401;
    iVar2 = tty_ldisc_init();
    if (iVar2 != 0) {
      kfree(puVar1);
      return (undefined4 *)0x0;
    }
    puVar1[0x44] = 0;
    puVar1[0x43] = 0;
    __mutex_init(puVar1 + 0x10,"&tty->legacy_mutex",0xc0848224);
    __mutex_init(puVar1 + 0x13,"&tty->throttle_mutex",0xc0848224);
    __init_rwsem(puVar1 + 0x16,"&tty->termios_rwsem",0xc0848224);
    __mutex_init(puVar1 + 0x19,"&tty->winsize_mutex",0xc0848224);
    __init_ldsem(puVar1 + 6,"&tty->ldisc_sem",0xc0848224);
    __init_waitqueue_head(puVar1 + 0x51,"&tty->write_wait",0xc0848224);
    __init_waitqueue_head(puVar1 + 0x53,"&tty->read_wait",0xc0848224);
    puVar1[0x56] = puVar1 + 0x56;
    puVar1[0x57] = puVar1 + 0x56;
    puVar1[0x58] = 0xc055215d;
    puVar1[0x55] = 0xffffffe0;
    __mutex_init(puVar1 + 0xd,"&tty->atomic_write_lock",0xc0848224);
    uVar3 = *(undefined4 *)(param_1 + 0x74);
    puVar1[0x5b] = puVar1 + 0x5b;
    puVar1[3] = param_1;
    puVar1[0x5c] = puVar1 + 0x5b;
    puVar1[99] = 0xc0552aa9;
    puVar1[4] = uVar3;
    puVar1[0x61] = puVar1 + 0x61;
    puVar1[0x62] = puVar1 + 0x61;
    puVar1[0x60] = 0xffffffe0;
    puVar1[5] = param_2;
    tty_line_name(param_1,param_2,puVar1 + 0x33);
    aiStack_24[0] = (*(uint *)(puVar1[3] + 0x20) | *(int *)(puVar1[3] + 0x1c) << 0x14) + puVar1[5];
    uVar3 = class_find_device(_DAT_c08481a0,0,aiStack_24,0xc0551319);
    puVar1[2] = uVar3;
  }
  return puVar1;
}
