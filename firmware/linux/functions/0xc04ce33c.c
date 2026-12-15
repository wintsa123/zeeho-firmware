// 功能：创建 kernfs 文件节点：kernfs_new_node(parent,name, mode&0xfff | S_IFREG(0x8000), KERNFS_FILE) 分配；设置 kn->priv、uid/gid、namespace 和 attr 指针；若 ops->seq_show 非空置标志 0x40，若 ops->mmap 非空置标志 0x80；调用 kernfs_add_one 插入父目录；成功返回节点，分配失败 -ENOMEM，挂接失败释放并返回错误。
// 名称：__kernfs_create_file
// 地址：0xc04ce33c
// 组件：Linux
// 反编译器：Ghidra 12.2

int __kernfs_create_file
              (undefined4 param_1,undefined4 param_2,uint param_3,undefined4 param_4,
              undefined4 param_5,undefined4 param_6,int *param_7,undefined4 param_8,
              undefined4 param_9)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar1 = kernfs_new_node(param_1,param_2,param_3 & 0xfff | 0x8000,2,param_4);
  iVar3 = -0xc;
  if (iVar1 != 0) {
    *(int **)(iVar1 + 0x28) = param_7;
    *(undefined4 *)(iVar1 + 0x30) = param_5;
    *(undefined4 *)(iVar1 + 0x34) = param_6;
    *(undefined4 *)(iVar1 + 0x1c) = param_9;
    *(undefined4 *)(iVar1 + 0x40) = param_8;
    if (*param_7 != 0) {
      *(ushort *)(iVar1 + 0x44) = *(ushort *)(iVar1 + 0x44) | 0x40;
    }
    if (param_7[8] != 0) {
      *(ushort *)(iVar1 + 0x44) = *(ushort *)(iVar1 + 0x44) | 0x80;
    }
    iVar2 = kernfs_add_one(iVar1);
    iVar3 = iVar1;
    if (iVar2 != 0) {
      kernfs_put(iVar1);
      return iVar2;
    }
  }
  return iVar3;
}
