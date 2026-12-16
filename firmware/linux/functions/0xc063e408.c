// 功能：挂载 mq 各队列的叶子 qdisc：遍历队列把 mq 私有 qdisc 数组中的 qdisc 通过 dev_graft_qdisc 安装到对应发送队列，销毁被替换的旧 qdisc，必要时加入 qdisc 散列表，最后释放临时数组。
// 名称：mq_attach
// 地址：0xc063e408
// 组件：Linux
// 反编译器：Ghidra 12.2

void mq_attach(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 extraout_r2;
  undefined4 extraout_r2_00;
  undefined4 extraout_r2_01;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;

  iVar5 = **(int **)(param_1 + 0x2c);
  if (*(int *)(iVar5 + 0x22c) != 0) {
    uVar2 = 0;
    do {
      while( true ) {
        iVar4 = *(int *)(*(int *)(param_1 + 0xc0) + uVar2 * 4);
        iVar1 = dev_graft_qdisc(*(undefined4 *)(iVar4 + 0x2c),iVar4,param_3,*(int *)(param_1 + 0xc0)
                                ,param_4);
        param_3 = extraout_r2;
        if (iVar1 != 0) {
          qdisc_destroy();
          param_3 = extraout_r2_00;
        }
        uVar3 = uVar2 + 1;
        if (*(uint *)(iVar5 + 0x230) <= uVar2) break;
        qdisc_hash_add(iVar4);
        uVar2 = uVar3;
        param_3 = extraout_r2_01;
        if (*(uint *)(iVar5 + 0x22c) <= uVar3) goto LAB_c063e452;
      }
      uVar2 = uVar3;
    } while (uVar3 < *(uint *)(iVar5 + 0x22c));
  }
LAB_c063e452:
  kfree(*(undefined4 *)(param_1 + 0xc0));
  *(undefined4 *)(param_1 + 0xc0) = 0;
  return;
}
