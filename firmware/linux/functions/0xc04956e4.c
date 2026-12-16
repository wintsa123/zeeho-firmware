// 功能：fstatat 系统调用：校验 flags，user_path_at_empty 解析路径，vfs_getattr_nosec 填充 kstat，-ENOENT 时重查，最后 path_put
// 名称：vfs_fstatat
// 地址：0xc04956e4
// 组件：Linux
// 反编译器：Ghidra 12.2

int vfs_fstatat(undefined4 param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  undefined1 auStack_28 [12];

  if ((param_4 & 0xffffe6ff) == 0) {
    uVar3 = (uint)((param_4 & 0x100) == 0);
    if ((int)(param_4 << 0x13) < 0) {
      uVar3 = uVar3 | 0x4000;
    }
    while( true ) {
      iVar2 = user_path_at_empty(param_1,param_2,uVar3,auStack_28,0);
      if (iVar2 != 0) break;
      iVar2 = vfs_getattr_nosec(auStack_28,param_3);
      path_put(auStack_28);
      if (iVar2 != -0x74) {
        return iVar2;
      }
      uVar1 = uVar3 & 0x20;
      uVar3 = uVar3 | 0x20;
      if (uVar1 != 0) {
        return -0x74;
      }
    }
  }
  else {
    iVar2 = -0x16;
  }
  return iVar2;
}
