// 功能：注册 proc_dir_entry：先 proc_alloc_inum 分配 inode 号，设置 pde->parent（+0x28）；将 pde 作为新节点按名字长度与 memcmp 插入父目录的子项红黑树（+0x2c），节点位置为 pde+0x30；名字重复时 warn_slowpath_fmt("proc_dir_entry '%s/%s' already registered")，关中断 ida_remove 回收号并返回 -EEXIST（-0x11）。
// 名称：proc_register
// 地址：0xc04c6e38
// 组件：Linux
// 反编译器：Ghidra 12.2

int proc_register(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  uint __n;

  iVar1 = proc_alloc_inum(param_2);
  if (iVar1 != 0) {
    return iVar1;
  }
  param_2[10] = param_1;
  if (*(int *)(param_1 + 0x2c) == 0) {
    iVar1 = 0;
    piVar3 = (int *)(param_1 + 0x2c);
LAB_c04c6e98:
    param_2[0xc] = iVar1;
    param_2[0xd] = 0;
    param_2[0xe] = 0;
    *piVar3 = (int)(param_2 + 0xc);
    rb_insert_color(param_2 + 0xc,(int *)(param_1 + 0x2c));
    return 0;
  }
  __n = (uint)*(byte *)(param_2 + 0x15);
  iVar1 = *(int *)(param_1 + 0x2c);
  do {
    if (__n < *(byte *)(iVar1 + 0x24)) {
LAB_c04c6e8e:
      iVar2 = *(int *)(iVar1 + 8);
      piVar3 = (int *)(iVar1 + 8);
    }
    else {
      if (__n <= *(byte *)(iVar1 + 0x24)) {
        iVar2 = memcmp((void *)((int)param_2 + 0x55),(void *)(iVar1 + 0x25),__n);
        if (iVar2 < 0) goto LAB_c04c6e8e;
        if (iVar2 == 0) {
          warn_slowpath_fmt("fs/proc/generic.c",0x158,
                            "proc_dir_entry \'%s/%s\' already registered\n",param_1 + 0x55,
                            (void *)((int)param_2 + 0x55));
          disableIRQinterrupts();
          ida_remove(0xc0844ba8,*param_2 + 0x10000000);
          return -0x11;
        }
      }
      iVar2 = *(int *)(iVar1 + 4);
      piVar3 = (int *)(iVar1 + 4);
    }
    if (iVar2 == 0) goto LAB_c04c6e98;
    iVar1 = iVar2;
  } while( true );
}
