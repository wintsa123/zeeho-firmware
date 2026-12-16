// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02dcf9b6、FUN_ram_02dd2b74、FUN_ram_02dcfebc、FUN_ram_02dcfd2e，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02dcffa8
// 地址：0x2dcffa8
// 组件：eCos
// 反编译器：Ghidra 12.2

int FUN_ram_02dcffa8(int param_1)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  int unaff_gp;
  int local_3c;
  int local_38;
  uint local_34;

  iVar3 = *(int *)(param_1 + 0x2d400);
  bVar1 = *(byte *)(param_1 + 0x2d2cf);
  FUN_ram_02dcf9b6(param_1,&local_3c,&local_38);
  if (local_38 != -1) {
    if ((*(int *)(iVar3 + 0xa7c40) < local_3c) || (*(int *)(iVar3 + 0xa7c40) == -0x80000000)) {
      FUN_ram_02dd2b74(param_1,*(undefined4 *)(iVar3 + 0xa7b48 + local_38 * 4));
    }
    *(undefined4 *)(*(int *)(iVar3 + 0xa7b48 + local_38 * 4) + 0x18) = 1;
    *(int *)(iVar3 + 0xa7c40) = local_3c;
    iVar3 = FUN_ram_02dcfebc();
    if (iVar3 == 0) {
      local_34 = 0xff;
      uVar2 = FUN_ram_02dcfd2e(param_1,local_38,&local_34);
      if (uVar2 != 0xff) {
        iVar3 = unaff_gp + (uint)bVar1 * 0x468;
        *(uint *)(iVar3 + 0x1b1a4) = 1 << (uVar2 & 0x1f) | *(uint *)(iVar3 + 0x1b1a4);
      }
      if (local_34 != 0xff) {
        iVar3 = unaff_gp + (uint)bVar1 * 0x468;
        *(uint *)(iVar3 + 0x1b1ac) = 1 << (local_34 & 0x1f) | *(uint *)(iVar3 + 0x1b1ac);
      }
      local_38 = 1;
    }
    else {
      local_38 = 1;
    }
  }
  return local_38;
}
