// 功能：创建 kernfs 根对象：从 _DAT_c08424ac slab 分配 kernfs_root，初始化 ida 用于 ino 分配和 deactivate_waitq 等待队列；__kernfs_new_node 创建名为 "/"、mode 0x416d 的根节点并绑定 root、sysfs_ops 和 priv；除非 flags 指示离线，调用 kernfs_activate 激活根；失败返回 ERR_PTR(-ENOMEM)。
// 名称：kernfs_create_root
// 地址：0xc04cd5a4
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int * kernfs_create_root(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;

  piVar1 = (int *)kmem_cache_alloc(_DAT_c08424ac,0x24080c0,param_3,0xc0842494,param_4);
  if (piVar1 == (int *)0x0) {
    piVar1 = (int *)&DAT_fffffff4;
  }
  else {
    ida_init(piVar1 + 2);
    piVar1[10] = (int)(piVar1 + 10);
    piVar1[0xb] = (int)(piVar1 + 10);
    iVar2 = __kernfs_new_node(piVar1,&DAT_c07556d8,0x416d,1);
    if (iVar2 == 0) {
      ida_destroy(piVar1 + 2);
      kfree(piVar1);
      return (int *)&DAT_fffffff4;
    }
    *(undefined4 *)(iVar2 + 0x40) = param_3;
    *(int **)(iVar2 + 0x30) = piVar1;
    piVar1[9] = param_1;
    piVar1[1] = param_2;
    *piVar1 = iVar2;
    __init_waitqueue_head(piVar1 + 0xc,"&root->deactivate_waitq",0xc0844bf8);
    if (-1 < piVar1[1] << 0x1f) {
      kernfs_activate(iVar2);
      return piVar1;
    }
  }
  return piVar1;
}
