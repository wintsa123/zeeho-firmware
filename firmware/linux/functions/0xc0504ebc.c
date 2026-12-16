// 功能：按名称与类型/掩码查找加密算法：若传入前端类型则经其 mask 转换回调计算 type/mask，否则补全默认标志；随后调用 crypto_larval_lookup 得到算法，必要时通过 crypto_probing_notify/crypto_larval_wait 等待算法探测注册，并处理 larval kill 与引用释放。
// 名称：crypto_find_alg
// 地址：0xc0504ebc
// 组件：Linux
// 反编译器：Ghidra 12.2

uint crypto_find_alg(int param_1,int param_2,uint param_3,uint param_4)

{
  uint uVar1;
  int iVar2;
  code *UNRECOVERED_JUMPTABLE;
  uint uVar3;

  if (param_2 != 0) {
    UNRECOVERED_JUMPTABLE = *(code **)(param_2 + 0x18);
    if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
      UNRECOVERED_JUMPTABLE = crypto_alg_mod_lookup + 1;
    }
                    /* WARNING: Could not recover jumptable at 0xc0504ee6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar1 = (*UNRECOVERED_JUMPTABLE)
                      (param_1,param_3 & *(uint *)(param_2 + 0x24) | *(uint *)(param_2 + 0x20),
                       param_4 & *(uint *)(param_2 + 0x24) | *(uint *)(param_2 + 0x28));
    return uVar1;
  }
  uVar1 = param_3 | param_4;
  if (-1 < (int)(uVar1 << 0x15)) {
    param_4 = param_4 | 0x400;
    param_3 = param_3 | 0x400;
    uVar1 = param_3 | param_4;
  }
  uVar3 = 0xfffffffe;
  if (-1 < (int)(uVar1 << 0x12)) {
    param_4 = param_4 | 0x2000;
  }
  if (((param_1 == 0) ||
      (uVar3 = crypto_larval_lookup_part_0(param_1,param_3,param_4,uVar1,0xc0505275),
      0xfffff000 < uVar3)) || (-1 < *(int *)(uVar3 + 0x10) << 0x1b)) {
    return uVar3;
  }
  iVar2 = crypto_probing_notify(0,uVar3);
  if (iVar2 == 0x8001) {
    uVar1 = crypto_larval_wait(uVar3);
  }
  else {
    uVar1 = 0xfffffffe;
    crypto_mod_put();
  }
  crypto_larval_kill(uVar3);
  return uVar1;
}
