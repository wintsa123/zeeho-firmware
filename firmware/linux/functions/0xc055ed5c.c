// 功能：设置新式 Unicode 屏幕翻译表：console_lock 下从用户态读取 512 字节 Unicode 表并更新映射。
// 名称：con_set_trans_new
// 地址：0xc055ed5c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 con_set_trans_new(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined2 extraout_r2;
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int extraout_r3;
  undefined2 *puVar4;
  undefined4 uStack_18;

  uVar3 = *(uint *)(((uint)&uStack_18 & 0xffffe000) + 8);
  uVar1 = param_1 + 0x200;
  uVar2 = uVar1;
  if (param_1 < 0xfffffe00) {
    uVar2 = (uVar1 - uVar3) - 1;
  }
  if (param_1 < 0xfffffe00 && uVar1 <= uVar3) {
    uVar3 = 0;
  }
  if (uVar3 != 0) {
    return 0xfffffff2;
  }
  uStack_18 = param_4;
  console_lock(param_1,param_2,uVar2);
  puVar4 = (undefined2 *)&UNK_c081e266;
  do {
    __get_user_2(param_1,*(int *)(((uint)&uStack_18 & 0xffffe000) + 8) + -1);
    puVar4 = puVar4 + 1;
    *puVar4 = extraout_r2;
    param_1 = extraout_r3 + 2;
  } while (puVar4 != (undefined2 *)&UNK_c081e466);
  update_user_maps();
  console_unlock();
  return 0;
}
