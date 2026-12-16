// 功能：写锁下调用 crypto_remove_alg 摘除算法，解锁并断言算法引用计数为 1，随后执行 crypto_remove_final 释放资源并递减导出符号计数。
// 名称：crypto_unregister_alg
// 地址：0xc050647c
// 组件：Linux
// 反编译器：Ghidra 12.2

int crypto_unregister_alg(int param_1)

{
  code *pcVar1;
  int iVar2;
  undefined1 *puStack_18;
  undefined1 *puStack_14;

  puStack_14 = (undefined1 *)&puStack_18;
  puStack_18 = (undefined1 *)&puStack_18;
  down_write(&DAT_c081ad88);
  iVar2 = crypto_remove_alg(param_1,&puStack_18);
  up_write(&DAT_c081ad88);
  if (iVar2 == 0) {
    if (*(int *)(param_1 + 0x24) != 1) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)software_udf(2,0xc05064ca);
      (*pcVar1)();
    }
    if (*(code **)(param_1 + 0xd8) != (code *)0x0) {
      (**(code **)(param_1 + 0xd8))(param_1);
    }
    crypto_remove_final(&puStack_18);
  }
  return iVar2;
}
