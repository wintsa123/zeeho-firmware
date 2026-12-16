// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e、id，使用字符串 "instance id (%d) exceed PIP_INSTANCE_NUM "，根据条件分支处理，包含循环遍历。
// 名称：FUN_ram_02da3faa
// 地址：0x2da3faa
// 组件：eCos
// 反编译器：Ghidra 12.2

uint FUN_ram_02da3faa(uint param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int unaff_gp;

  if (param_1 < 4) {
    iVar1 = unaff_gp + 0x1b0b8 + param_1 * 0x468;
    if (*(uint *)(iVar1 + 0xe4) == 0) {
      if (*(uint *)(iVar1 + 0x10) != 0) {
        return 0;
      }
    }
    else {
      for (uVar3 = 0; uVar3 != *(uint *)(iVar1 + 0x10); uVar3 = uVar3 + 1) {
        uVar2 = 1 << (uVar3 & 0x1f);
        if (((uVar2 & *(uint *)(iVar1 + 0xe4)) != 0) && ((*(uint *)(iVar1 + 0xe8) & uVar2) == 0)) {
          return uVar3;
        }
      }
    }
  }
  else {
    FUN_ram_02e6869e("instance id (%d) exceed PIP_INSTANCE_NUM\n",param_1);
  }
  return 0xff;
}
