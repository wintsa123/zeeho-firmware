// 功能：在 fuse 控制文件系统创建目录项：分配 dentry 与 inode，设置 mode、inode 号、uid/gid、时间戳、size、nlink 与私有连接数据，注册到父目录并返回结果。
// 名称：fuse_ctl_add_dentry
// 地址：0xc04e81e4
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int fuse_ctl_add_dentry(undefined4 param_1,int param_2,undefined4 param_3,undefined2 param_4,
                       undefined4 param_5,int param_6,undefined4 param_7)

{
  code *pcVar1;
  int iVar2;
  undefined2 *puVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uStack_20;
  undefined4 uStack_1c;

  if (4 < *(int *)(param_2 + 0x218)) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0xc04e8288);
    (*pcVar1)();
  }
  iVar2 = d_alloc_name(param_1,param_3);
  if (iVar2 != 0) {
    puVar3 = (undefined2 *)new_inode(_DAT_c0845d54);
    if (puVar3 == (undefined2 *)0x0) {
      dput(iVar2);
      iVar2 = 0;
    }
    else {
      uVar4 = get_next_ino();
      *puVar3 = param_4;
      *(undefined4 *)(puVar3 + 0x12) = uVar4;
      *(undefined4 *)(puVar3 + 2) = *(undefined4 *)(param_2 + 0x10);
      *(undefined4 *)(puVar3 + 4) = *(undefined4 *)(param_2 + 0x14);
      current_time(&uStack_20,puVar3);
      *(undefined4 *)(puVar3 + 0x24) = uStack_20;
      *(undefined4 *)(puVar3 + 0x26) = uStack_1c;
      *(undefined4 *)(puVar3 + 0x20) = uStack_20;
      *(undefined4 *)(puVar3 + 0x22) = uStack_1c;
      *(undefined4 *)(puVar3 + 0x1c) = uStack_20;
      *(undefined4 *)(puVar3 + 0x1e) = uStack_1c;
      if (param_6 != 0) {
        *(int *)(puVar3 + 0xc) = param_6;
      }
      *(undefined4 *)(puVar3 + 0x5e) = param_7;
      set_nlink(puVar3,param_5);
      *(int *)(puVar3 + 0x90) = param_2;
      d_add(iVar2,puVar3);
      iVar5 = *(int *)(param_2 + 0x218);
      *(int *)(param_2 + 0x218) = iVar5 + 1;
      *(int *)(param_2 + iVar5 * 4 + 0x204) = iVar2;
    }
  }
  return iVar2;
}
