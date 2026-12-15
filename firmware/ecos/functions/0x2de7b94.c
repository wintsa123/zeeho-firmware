// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d1b476、FUN_ram_02d10b6c、FUN_ram_02e6c046、FUN_ram_02d1b5be，操作全局量 LAB_ram_02de7c2e，根据条件分支处理，包含循环遍历。
// 名称：FUN_ram_02de7b94
// 地址：0x2de7b94
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02de7b94(int param_1,uint param_2,uint param_3,undefined4 param_4)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  code *pcVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int unaff_gp;
  undefined4 local_34;

  local_34 = 0xba010000;
  if (param_2 == 0) {
    param_2 = FUN_ram_02d1b476();
    if (param_2 == 0) {
      return;
    }
    bVar1 = true;
  }
  else {
    if (0x19000 < param_3) {
      param_3 = 0x19000;
    }
    bVar1 = false;
  }
  uVar7 = 0;
  while( true ) {
    FUN_ram_02d10b6c(param_2,0,param_3);
    iVar2 = (*(code *)**(undefined4 **)(unaff_gp + -0x1deec))
                      (param_4,param_2,param_3,(code *)**(undefined4 **)(unaff_gp + -0x1deec));
    if (iVar2 < 1) break;
    uVar5 = *(uint *)(param_1 + 0x240);
    *(uint *)(param_1 + 0x240) = uVar5 | 1;
    for (uVar6 = param_2; uVar6 < iVar2 + -4 + param_2; uVar6 = uVar6 + 1) {
      iVar3 = FUN_ram_02e6c046(uVar6,&local_34,4);
      if (iVar3 == 0) {
        *(uint *)(param_1 + 0x240) = uVar5 & 0xfffffffe;
        goto LAB_ram_02de7c2e;
      }
    }
    uVar7 = uVar7 + param_3;
    if (0x18fff < uVar7) break;
  }
LAB_ram_02de7c2e:
  pcVar4 = *(code **)(*(int *)(unaff_gp + -0x1deec) + 4);
  (*pcVar4)(param_4,pcVar4,0,0,0);
  if (bVar1) {
    FUN_ram_02d1b5be(param_2);
  }
  return;
}
