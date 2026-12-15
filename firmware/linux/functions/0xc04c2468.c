// 功能：设置 posix_acl。
// 名称：set_posix_acl
// 地址：0xc04c2468
// 组件：Linux
// 反编译器：Ghidra 12.2

int set_posix_acl(ushort *param_1,int param_2,int param_3)

{
  int iVar1;

  if (-1 < *(int *)(*(int *)(param_1 + 0xe) + 0x34) << 0xf) {
    return -0x5f;
  }
  if (*(int *)(*(int *)(param_1 + 0xc) + 0x50) == 0) {
    return -0x5f;
  }
  if ((param_2 == 0x4000) && ((*param_1 & 0xf000) != 0x4000)) {
    if (param_3 == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = -0xd;
    }
  }
  else {
    iVar1 = inode_owner_or_capable(param_1);
    if (iVar1 == 0) {
      return -1;
    }
    if ((param_3 == 0) ||
       (iVar1 = posix_acl_valid(*(undefined4 *)(*(int *)(param_1 + 0xe) + 0x2b4),param_3),
       iVar1 == 0)) {
                    /* WARNING: Could not recover jumptable at 0xc04c24b6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      iVar1 = (**(code **)(*(int *)(param_1 + 0xc) + 0x50))(param_1,param_3,param_2);
      return iVar1;
    }
  }
  return iVar1;
}
