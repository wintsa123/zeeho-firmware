// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f5992c、FUN_00f59c5c、FUN_00f595e4、FUN_00f596c0、FUN_00f59310，根据条件分支处理，包含循环遍历。
// 名称：FUN_00f1ee74
// 地址：0xf1ee74
// 组件：U-Boot
// 反编译器：Ghidra 12.2

void FUN_00f1ee74(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;

  uVar4 = CONCAT44(param_2,param_1);
  FUN_00f5992c(param_1,param_2,0x53c8d4f1,0x401921fb,param_1,param_2);
  iVar1 = FUN_00f59c5c();
  if (iVar1 != 0) {
    uVar4 = FUN_00f595e4();
    uVar4 = FUN_00f596c0((int)uVar4,(int)((ulonglong)uVar4 >> 0x20),0x53c8d4f1,0x401921fb);
    uVar4 = FUN_00f59310(param_1,param_2,(int)uVar4,(int)((ulonglong)uVar4 >> 0x20));
  }
  uVar2 = (undefined4)((ulonglong)uVar4 >> 0x20);
  uVar5 = FUN_00f596c0((int)uVar4,uVar2,(int)uVar4,uVar2);
  iVar1 = 1;
  uVar8 = uVar4;
  do {
    iVar3 = iVar1 + 1;
    uVar6 = FUN_00f595e4(iVar1);
    uVar2 = (undefined4)((ulonglong)uVar6 >> 0x20);
    uVar6 = FUN_00f59314((int)uVar6,uVar2,(int)uVar6,uVar2);
    uVar7 = FUN_00f59314((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),0,0x3ff00000);
    uVar6 = FUN_00f596c0((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),(int)uVar7,
                         (int)((ulonglong)uVar7 >> 0x20));
    uVar6 = FUN_00f5992c((int)uVar5,(int)((ulonglong)uVar5 >> 0x20) + -0x80000000,(int)uVar6,
                         (int)((ulonglong)uVar6 >> 0x20));
    uVar8 = FUN_00f596c0((int)uVar8,(int)((ulonglong)uVar8 >> 0x20),(int)uVar6,
                         (int)((ulonglong)uVar6 >> 0x20));
    uVar4 = FUN_00f59314((int)uVar4,(int)((ulonglong)uVar4 >> 0x20),(int)uVar8,
                         (int)((ulonglong)uVar8 >> 0x20));
    iVar1 = iVar3;
  } while (iVar3 != 0xb);
  return;
}
