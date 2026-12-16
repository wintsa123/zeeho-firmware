// 功能：算法探测内核线程：查找模板并调用其 create 回调实例化算法，成功时注册实例并唤醒等待者，失败则将算法标记测试失败并释放资源。
// 名称：cryptomgr_probe
// 地址：0xc0509af0
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 cryptomgr_probe(int param_1)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  int *piVar7;
  code *pcVar8;
  undefined1 auStack_98 [128];

  iVar2 = crypto_lookup_template(param_1 + 0x914);
  if (iVar2 != 0) {
    do {
      if (*(code **)(iVar2 + 0x18) == (code *)0x0) {
        uVar3 = (**(code **)(iVar2 + 0x10))(param_1);
        if (uVar3 < 0xfffff001) {
          uVar4 = crypto_register_instance(iVar2,uVar3);
          if (uVar4 == 0) goto LAB_c0509b52;
          (**(code **)(iVar2 + 0x14))(uVar3);
        }
        else {
          uVar4 = uVar3;
        }
      }
      else {
        uVar4 = (**(code **)(iVar2 + 0x18))(iVar2,param_1);
      }
      if ((uVar4 != 0xfffffff5) ||
         (**(int **)(*(int *)(((uint)(auStack_98 + 0x80) & 0xffffe000) + 0xc) + 4) << 0x1f < 0))
      goto LAB_c0509b52;
    } while( true );
  }
LAB_c0509b58:
  complete_all(*(int *)(param_1 + 0x954) + 0x104);
  iVar2 = *(int *)(param_1 + 0x954);
  piVar7 = (int *)(iVar2 + 0x24);
  HintPreloadData(piVar7);
  do {
    ExclusiveAccess(piVar7);
    iVar6 = *piVar7;
    bVar1 = (bool)hasExclusiveAccess(piVar7);
  } while (!bVar1);
  *piVar7 = iVar6 + -1;
  if ((iVar6 + -1 == 0) && (pcVar8 = *(code **)(iVar2 + 0xd8), pcVar8 != (code *)0x0)) {
    (*pcVar8)();
  }
  kfree(param_1);
  uVar5 = __module_put_and_exit(0);
  crypto_alg_tested(uVar5,0);
  kfree(uVar5);
  __module_put_and_exit(0);
  return 0;
LAB_c0509b52:
  module_put(*(undefined4 *)(iVar2 + 0xc));
  goto LAB_c0509b58;
}
