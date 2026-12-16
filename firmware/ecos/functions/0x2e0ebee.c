// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6ac52、FUN_ram_02d10d20、FUN_ram_02e6a5da、FUN_ram_02d114ec，使用字符串 "Invalid value:%d %lld "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02e0ebee
// 地址：0x2e0ebee
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e0ebee(int param_1,undefined4 param_2,uint param_3,int param_4,uint *param_5)

{
  longlong lVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  undefined8 uVar6;
  ulonglong uVar7;

  uVar5 = *(uint *)(param_1 + 0x15c);
  if ((uVar5 == 0) || (param_4 < 0)) {
    FUN_ram_02e6ac52("Invalid value:%d  %lld\n",uVar5,param_3,param_4);
    return 0xffffffff;
  }
  iVar3 = *(int *)(param_1 + 0x10c);
  uVar2 = FUN_ram_02d10d20(param_3 + 45000,(uint)(param_3 + 45000 < param_3) + param_4,90000,0);
  uVar4 = iVar3 * 0x1000;
  if (*(uint *)(param_1 + 0x198) < uVar2) {
    FUN_ram_02e6a5da("goto time over range");
    return 0xffffffee;
  }
  uVar6 = FUN_ram_02d10d20((int)((ulonglong)param_3 * (ulonglong)uVar5),
                           (int)((ulonglong)param_3 * (ulonglong)uVar5 >> 0x20) + param_4 * uVar5,
                           90000,0);
  uVar7 = FUN_ram_02d114ec(uVar6,uVar4,0);
  lVar1 = (uVar7 & 0xffffffff) * (ulonglong)uVar4;
  uVar5 = (uint)lVar1;
  uVar2 = *(int *)(param_1 + 0x178) + uVar5;
  uVar5 = (*(int *)(param_1 + 0x178) >> 0x1f) +
          (int)((ulonglong)lVar1 >> 0x20) + (int)(uVar7 >> 0x20) * uVar4 + (uint)(uVar2 < uVar5);
  param_5[1] = uVar5;
  *param_5 = uVar2;
  *(uint *)(param_1 + 0x1a4) = uVar5;
  *(uint *)(param_1 + 0x1a0) = uVar2;
  return 0;
}
