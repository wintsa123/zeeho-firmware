// 功能：按名称分配 TFM：循环 crypto_alg_mod_lookup（或前端回调转换 type/mask）与 crypto_create_tfm，-EAGAIN 时在可接收信号条件下转 -EINTR，否则返回 tfm 或错误。
// 名称：crypto_alloc_tfm
// 地址：0xc05054d4
// 组件：Linux
// 反编译器：Ghidra 12.2

uint crypto_alloc_tfm(undefined4 param_1,int param_2,uint param_3,uint param_4)

{
  uint uVar1;
  uint uVar2;
  code *pcVar3;
  int iVar4;
  undefined1 auStack_a0 [128];

  while( true ) {
    if (param_2 == 0) {
      uVar1 = crypto_alg_mod_lookup(param_1,param_3,param_4);
    }
    else {
      pcVar3 = *(code **)(param_2 + 0x18);
      if (pcVar3 == (code *)0x0) {
        pcVar3 = crypto_alg_mod_lookup + 1;
      }
      uVar1 = (*pcVar3)(param_1,*(uint *)(param_2 + 0x20) | param_3 & *(uint *)(param_2 + 0x24),
                        *(uint *)(param_2 + 0x28) | *(uint *)(param_2 + 0x24) & param_4);
    }
    uVar2 = uVar1;
    if (uVar1 < 0xfffff001) {
      uVar2 = crypto_create_tfm(uVar1,param_2);
      if (uVar2 < 0xfffff001) {
        return uVar2;
      }
      crypto_mod_put(uVar1);
    }
    if (uVar2 != 0xfffffff5) break;
    iVar4 = *(int *)(((uint)(auStack_a0 + 0x80) & 0xffffe000) + 0xc);
    if ((**(int **)(iVar4 + 4) << 0x1f < 0) && (*(int *)(iVar4 + 0x360) << 0x17 < 0)) {
      return 0xfffffffc;
    }
  }
  return uVar2;
}
