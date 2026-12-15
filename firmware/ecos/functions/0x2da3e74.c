// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e、id、FUN_ram_02da4c7e、FUN_ram_02e42b7c、FUN_ram_02e42b84，使用字符串 "instance id (%d) exceed PIP_INSTANCE_NUM "，根据条件分支处理，返回处理结果。
// 名称：FUN_ram_02da3e74
// 地址：0x2da3e74
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02da3e74(uint param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int unaff_gp;
  uint local_20;
  uint local_1c;

  if (3 < param_1) {
    FUN_ram_02e6869e("instance id (%d) exceed PIP_INSTANCE_NUM\n",param_1);
    return 1;
  }
  local_20 = 0;
  local_1c = 0;
  if (param_2 == 0xff) {
    return 7;
  }
  FUN_ram_02da4c7e(param_1,3,param_2,&local_20,&local_1c);
  iVar1 = unaff_gp + 0x19ed0 + param_1 * 0xe;
  uVar2 = (uint)*(ushort *)(iVar1 + 4);
  uVar3 = (uint)*(ushort *)(iVar1 + 6);
  iVar1 = uVar3 * 0x400;
  if (param_1 == 0) {
    if ((local_20 != 0) && (uVar2 != 0)) {
      if (local_20 < *(uint *)(unaff_gp + 0x19f08)) {
        return 9;
      }
      if (*(int *)(unaff_gp + 0x19ea0) + *(uint *)(unaff_gp + 0x19f08) < uVar2 * 0x400 + local_20) {
        return 9;
      }
      FUN_ram_02e42b7c(0,local_20,param_3);
    }
    if (local_1c == 0) {
      return 0;
    }
    if (uVar3 == 0) {
      return 0;
    }
    if ((local_1c < *(uint *)(unaff_gp + 0x19f0c)) ||
       (param_1 = 0, *(int *)(unaff_gp + 0x19ea4) + *(uint *)(unaff_gp + 0x19f0c) < iVar1 + local_1c
       )) {
      return 9;
    }
  }
  else {
    if ((local_20 != 0) && (uVar2 != 0)) {
      if (local_20 < *(uint *)(unaff_gp + 0x19f18)) {
        return 9;
      }
      if (*(int *)(unaff_gp + 0x19eb0) + *(uint *)(unaff_gp + 0x19f18) < uVar2 * 0x400 + local_20) {
        return 9;
      }
      FUN_ram_02e42b7c(param_1,local_20,param_3);
    }
    if (local_1c == 0) {
      return 0;
    }
    if (uVar3 == 0) {
      return 0;
    }
    if (local_1c < *(uint *)(unaff_gp + 0x19f1c)) {
      return 9;
    }
    if (*(int *)(unaff_gp + 0x19eb4) + *(uint *)(unaff_gp + 0x19f1c) < iVar1 + local_1c) {
      return 9;
    }
  }
  FUN_ram_02e42b84(param_1,local_1c,param_4,iVar1);
  return 0;
}
