// 功能：把新 kernfs_node 挂入父目录：持 kernfs_mutex，校验命名空间匹配与节点类型（仅目录节点），检查目录未移除且父节点有效；对目录计算 name hash 存 node+0x20，调用 kernfs_link_sibling 插入红黑树并刷新父 iattr 时间戳；解锁后如 root 已激活则 kernfs_activate(node)；返回 0、-ENOENT(-2) 或 -EINVAL(-22)，命名空间冲突打印 invalid/required 警告。
// 名称：kernfs_add_one
// 地址：0xc04cd434
// 组件：Linux
// 反编译器：Ghidra 12.2

int kernfs_add_one(int param_1)

{
  undefined4 uVar1;
  uint uVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;
  undefined4 auStack_28 [2];
  undefined4 uStack_20;

  iVar5 = *(int *)(param_1 + 8);
  mutex_lock(&DAT_c0819e38);
  uVar2 = (uint)*(ushort *)(iVar5 + 0x44);
  if ((uint)(*(int *)(param_1 + 0x1c) != 0) == -((int)(uVar2 << 0x1a) >> 0x1f)) {
    if ((uVar2 & 0xf) == 1) {
      if (((int)(uVar2 << 0x13) < 0) || (((int)(uVar2 << 0x1b) < 0 && (*(int *)(iVar5 + 4) < 0)))) {
        iVar4 = -2;
      }
      else {
        uVar1 = kernfs_name_hash(*(undefined4 *)(param_1 + 0xc));
        *(undefined4 *)(param_1 + 0x20) = uVar1;
        iVar4 = kernfs_link_sibling(param_1);
        if (iVar4 == 0) {
          iVar5 = *(int *)(iVar5 + 0x4c);
          if (iVar5 != 0) {
            getnstimeofday64(auStack_28);
            *(undefined4 *)(iVar5 + 0x28) = auStack_28[0];
            *(undefined4 *)(iVar5 + 0x2c) = uStack_20;
            *(undefined4 *)(iVar5 + 0x20) = auStack_28[0];
            *(undefined4 *)(iVar5 + 0x24) = uStack_20;
          }
          mutex_unlock(&DAT_c0819e38);
          iVar5 = *(int *)(param_1 + 8);
          if (*(int *)(param_1 + 8) == 0) {
            iVar5 = param_1;
          }
          if (*(int *)(*(int *)(iVar5 + 0x30) + 4) << 0x1f < 0) {
            return 0;
          }
          kernfs_activate(param_1);
          return 0;
        }
      }
    }
    else {
      iVar4 = -0x16;
    }
  }
  else {
    pcVar3 = "invalid";
    if ((*(ushort *)(iVar5 + 0x44) & 0x20) != 0) {
      pcVar3 = "required";
    }
    iVar4 = -0x16;
    warn_slowpath_fmt("fs/kernfs/dir.c",0x2aa,&DAT_c0757f78,pcVar3,*(undefined4 *)(iVar5 + 0xc),
                      *(undefined4 *)(param_1 + 0xc));
  }
  mutex_unlock(&DAT_c0819e38);
  return iVar4;
}
