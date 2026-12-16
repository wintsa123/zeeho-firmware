// 功能：带模块加载等待的算法查找：类似 crypto_find_alg，但显式处理前端类型转换，调用 crypto_larval_lookup 后经 crypto_probing_notify/crypto_larval_wait 等待，失败释放引用并 kill larval。
// 名称：crypto_alg_mod_lookup
// 地址：0xc0505274
// 组件：Linux
// 反编译器：Ghidra 12.2

uint crypto_alg_mod_lookup(int param_1,uint param_2,uint param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;

  uVar2 = param_2 | param_3;
  if (-1 < (int)(uVar2 << 0x15)) {
    param_3 = param_3 | 0x400;
    param_2 = param_2 | 0x400;
    uVar2 = param_2 | param_3;
  }
  uVar3 = 0xfffffffe;
  if (-1 < (int)(uVar2 << 0x12)) {
    param_3 = param_3 | 0x2000;
  }
  if (((param_1 == 0) ||
      (uVar3 = crypto_larval_lookup_part_0(param_1,param_2,param_3,uVar2,param_4),
      0xfffff000 < uVar3)) || (-1 < *(int *)(uVar3 + 0x10) << 0x1b)) {
    return uVar3;
  }
  iVar1 = crypto_probing_notify(0,uVar3);
  if (iVar1 == 0x8001) {
    uVar2 = crypto_larval_wait(uVar3);
  }
  else {
    uVar2 = 0xfffffffe;
    crypto_mod_put();
  }
  crypto_larval_kill(uVar3);
  return uVar2;
}
