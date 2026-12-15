// 功能：为 socket 分配文件对象：创建伪 dentry、获取 socket 文件系统挂载、实例化连接 inode，调用 alloc_file 并把 socket 挂到 file->private_data。
// 名称：sock_alloc_file
// 地址：0xc06163e0
// 组件：Linux
// 反编译器：Ghidra 12.2

uint sock_alloc_file(int param_1,uint param_2,char *param_3)

{
  uint uVar1;
  undefined4 uStack_28;
  int iStack_24;
  undefined4 uStack_20;
  size_t sStack_1c;
  char *pcStack_18;
  undefined4 uStack_14;

  pcStack_18 = "";
  uStack_20 = 0;
  sStack_1c = 0;
  uStack_14 = 0;
  if (param_3 == (char *)0x0) {
    if (*(int *)(param_1 + 0x14) != 0) {
      pcStack_18 = (char *)(*(int *)(*(int *)(param_1 + 0x14) + 0x128) + 0x9c);
      sStack_1c = strlen(pcStack_18);
    }
  }
  else {
    pcStack_18 = param_3;
    sStack_1c = strlen(param_3);
  }
  iStack_24 = d_alloc_pseudo(*(undefined4 *)(DAT_c0800d38 + 4),&uStack_20);
  if (iStack_24 == 0) {
    return 0xfffffff4;
  }
  uStack_28 = mntget(DAT_c0800d38);
  d_instantiate(iStack_24,param_1 + 0x20);
  uVar1 = alloc_file(&uStack_28,3,&DAT_c06f7b80);
  if (uVar1 < 0xfffff001) {
    *(uint *)(param_1 + 0x10) = uVar1;
    *(int *)(uVar1 + 0x78) = param_1;
    *(uint *)(uVar1 + 0x1c) = param_2 & 0x800 | 2;
  }
  else {
    ihold(*(undefined4 *)(iStack_24 + 0x28));
    path_put(&uStack_28);
  }
  return uVar1;
}
