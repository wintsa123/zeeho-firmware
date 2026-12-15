// 功能：在 larval 列表中按名称匹配刚测试完毕的算法：成功则挂入全局算法链表并唤醒所有等待者，失败则移除并释放 larval。
// 名称：crypto_alg_tested
// 地址：0xc0506210
// 组件：Linux
// 反编译器：Ghidra 12.2

void crypto_alg_tested(char *param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined1 *puStack_30;
  undefined1 *puStack_2c;

  puStack_2c = (undefined1 *)&puStack_30;
  puStack_30 = (undefined1 *)&puStack_30;
  down_write(&DAT_c081ad88);
  puVar4 = DAT_c081ad80;
  if ((undefined4 **)DAT_c081ad80 != &DAT_c081ad80) {
    puVar2 = DAT_c081ad80;
    do {
      uVar3 = puVar2[4];
      if ((((uVar3 & 0x60) == 0) && ((int)(uVar3 << 0x1b) < 0)) &&
         (iVar1 = strcmp((char *)(puVar2 + 0x1a),param_1), iVar1 == 0)) {
        puVar2[4] = uVar3 | 0x20;
        if ((param_2 == 0) && (puVar5 = (undefined4 *)puVar2[0x40], puVar5 != (undefined4 *)*puVar5)
           ) {
          puVar5[4] = puVar5[4] | 0x400;
          do {
            if ((puVar5 != puVar4) && (uVar3 = puVar4[4], (uVar3 & 0x60) == 0)) {
              if ((int)(uVar3 << 0x1b) < 0) {
                iVar1 = strcmp((char *)(puVar5 + 10),(char *)(puVar4 + 10));
                if (((iVar1 == 0) ||
                    (iVar1 = strcmp((char *)(puVar5 + 0x1a),(char *)(puVar4 + 10)), iVar1 == 0)) &&
                   (puVar4[0x40] == 0)) {
                  if ((((uVar3 ^ puVar5[4]) & puVar4[0x44]) == 0) &&
                     (iVar1 = crypto_mod_get(puVar5), iVar1 != 0)) {
                    puVar4[0x40] = puVar5;
                  }
                }
              }
              else {
                iVar1 = strcmp((char *)(puVar5 + 10),(char *)(puVar4 + 10));
                if ((iVar1 == 0) &&
                   ((iVar1 = strcmp((char *)(puVar5 + 0x1a),(char *)(puVar4 + 0x1a)), iVar1 == 0 ||
                    ((int)puVar4[8] <= (int)puVar5[8])))) {
                  crypto_remove_spawns(puVar4,&puStack_30,puVar5);
                }
              }
            }
            puVar4 = (undefined4 *)*puVar4;
          } while ((undefined4 **)puVar4 != &DAT_c081ad80);
        }
        complete_all(puVar2 + 0x41);
        goto LAB_c05062c8;
      }
      puVar2 = (undefined4 *)*puVar2;
    } while ((undefined4 **)puVar2 != &DAT_c081ad80);
  }
  printk(&DAT_c075e2bc,param_1,param_2);
LAB_c05062c8:
  up_write(&DAT_c081ad88);
  crypto_remove_final(&puStack_30);
  return;
}
