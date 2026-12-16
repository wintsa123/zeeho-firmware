// 功能：把扩展认证请求结果写回用户态：根据输出长度与标志更新返回字段，复制生成的 IV/附加输出，再回写 44 字节请求结构，用户拷贝失败返回 -EFAULT。
// 名称：kcaop_to_user
// 地址：0xc05159d4
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 kcaop_to_user(int param_1,undefined4 param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  undefined4 auStack_18 [2];

  uVar2 = *(uint *)(param_1 + 0x30);
  *(undefined4 *)(param_1 + 8) = *(undefined4 *)(param_1 + 0x2c);
  if ((uVar2 != 0) && ((int)((uint)*(ushort *)(param_1 + 6) << 0x1d) < 0)) {
    uVar1 = *(uint *)(param_1 + 0x24);
    uVar4 = *(uint *)(((uint)auStack_18 & 0xffffe000) + 8);
    if (!CARRY4(uVar1,uVar2) && uVar1 + uVar2 <= uVar4) {
      uVar4 = 0;
    }
    if ((uVar4 != 0) || (iVar3 = arm_copy_to_user(uVar1,param_1 + 0x34), iVar3 != 0)) {
      if (_DAT_c0847ac0 < 1) {
        return 0xfffffff2;
      }
      iVar3 = *(int *)(((uint)auStack_18 & 0xffffe000) + 0xc);
      auStack_18[0] = 0x10c;
      printk(&DAT_c075fa4c,iVar3 + 0x30c,*(undefined4 *)(iVar3 + 0x1e8),"fill_caop_from_kcaop");
      if (_DAT_c0847ac0 < 1) {
        return 0xfffffff2;
      }
      iVar3 = *(int *)(((uint)auStack_18 & 0xffffe000) + 0xc);
      auStack_18[0] = 0x126;
      printk(&DAT_c075fa88,iVar3 + 0x30c,*(undefined4 *)(iVar3 + 0x1e8),"kcaop_to_user");
      return 0xfffffff2;
    }
  }
  uVar2 = *(uint *)(((uint)auStack_18 & 0xffffe000) + 8);
  if (param_3 < 0xffffffd4 && param_3 + 0x2c <= uVar2) {
    uVar2 = 0;
  }
  if ((uVar2 == 0) && (iVar3 = arm_copy_to_user(param_3,param_1,0x2c), iVar3 == 0)) {
    return 0;
  }
  if (0 < _DAT_c0847ac0) {
    iVar3 = *(int *)(((uint)auStack_18 & 0xffffe000) + 0xc);
    auStack_18[0] = 299;
    printk(&DAT_c075fa4c,iVar3 + 0x30c,*(undefined4 *)(iVar3 + 0x1e8),"kcaop_to_user");
  }
  return 0xfffffff2;
}
