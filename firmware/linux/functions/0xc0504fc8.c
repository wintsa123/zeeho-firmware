// 功能：__crypto_alg_lookup 核心查找：遍历 crypto_alg_list，比较名称、类型与掩码（支持 driver name 匹配、最高优先级选择、TESTED/DEAD/LARVAL 过滤），通过 crypto_mod_get 取得引用并返回；替换引用时释放旧算法。
// 名称：__crypto_alg_lookup
// 地址：0xc0504fc8
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 * __crypto_alg_lookup(char *param_1,uint param_2,uint param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int iVar6;

  if ((undefined4 **)DAT_c081ad80 == &DAT_c081ad80) {
    puVar5 = (undefined4 *)0x0;
  }
  else {
    iVar6 = -2;
    puVar5 = (undefined4 *)0x0;
    puVar4 = DAT_c081ad80;
    do {
      uVar3 = puVar4[4];
      if ((((((param_2 ^ uVar3) & param_3) == 0 && (uVar3 & 0x60) == 0) &&
           (((-1 < (int)(uVar3 << 0x1b) || (*(char *)(puVar4 + 0x1a) != '\0')) ||
            (puVar4[0x44] == param_3)))) &&
          ((iVar1 = strcmp((char *)(puVar4 + 0x1a),param_1), iVar1 == 0 ||
           ((iVar2 = strcmp((char *)(puVar4 + 10),param_1), iVar2 == 0 && (iVar6 < (int)puVar4[8])))
           ))) && (iVar2 = crypto_mod_get(puVar4), iVar2 != 0)) {
        iVar6 = puVar4[8];
        if (puVar5 != (undefined4 *)0x0) {
          crypto_mod_put(puVar5);
        }
        puVar5 = puVar4;
        if (iVar1 == 0) {
          return puVar4;
        }
      }
      puVar4 = (undefined4 *)*puVar4;
    } while ((undefined4 **)puVar4 != &DAT_c081ad80);
  }
  return puVar5;
}
