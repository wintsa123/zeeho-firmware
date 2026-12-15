// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02db240e、FUN_ram_02d1adfc、FUN_ram_02db21dc、FUN_ram_02db2476、FUN_ram_02db9712，操作全局量 LAB_ram_02db433a，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02db4230
// 地址：0x2db4230
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02db4230(undefined4 param_1,uint param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int unaff_gp;
  undefined4 local_20 [2];

  piVar1 = (int *)FUN_ram_02db240e();
  if (piVar1 == (int *)0x0) {
    return 0xffffffff;
  }
  FUN_ram_02d1adfc(piVar1[0x22],0xffffffff);
  iVar2 = FUN_ram_02db21dc(piVar1,8);
  if (iVar2 != 0) {
    iVar2 = FUN_ram_02db2476(piVar1,1);
    if (iVar2 == 0) {
      uVar3 = 0xfffffff9;
      goto LAB_ram_02db433a;
    }
    if (((*piVar1 == 1) || (*piVar1 == 8)) && (iVar2 = FUN_ram_02db9712(piVar1), iVar2 == 0)) {
      uVar3 = 8;
      goto LAB_ram_02db433a;
    }
    iVar2 = *piVar1;
    if (iVar2 == 2) {
      iVar2 = FUN_ram_02db2476(piVar1,0x80);
      if (iVar2 == 0) {
        uVar3 = FUN_ram_02dc326c(piVar1,param_2);
      }
      else {
        uVar3 = 0;
      }
      goto LAB_ram_02db433a;
    }
    if (((iVar2 == 8) || (iVar2 == 1)) &&
       (((((iVar2 = FUN_ram_02db2476(piVar1,0x80), iVar2 == 0 &&
           ((piVar1[1] != 8 && (piVar1[1] != 0x10)))) && (piVar1[1] != 0x20)) && (piVar1[1] != 0x40)
         ) || (*(char *)(unaff_gp + -0xb60) != '\0')))) {
      iVar2 = piVar1[0x170];
      if (((*(int *)(iVar2 + 100) != 0) && ((**(byte **)(iVar2 + 0x80) >> 2 & 1) != 0)) &&
         (*(int *)(iVar2 + 0x84) == 1)) {
        FUN_ram_02dc9222(2);
      }
      local_20[0] = 0x20007;
      iVar2 = FUN_ram_02d1a954(piVar1[6],local_20,8);
      if (iVar2 == 0) {
        *(undefined4 *)(piVar1[0x170] + 0xc0) = 0;
        *(ulonglong *)(piVar1 + 0x24e) = (ulonglong)param_2 * 90000;
        piVar1[0x250] = 0;
        piVar1[0x251] = 0;
        piVar1[0x252] = 0;
        uVar3 = 0;
      }
      else {
        uVar3 = 0xffffffdc;
      }
      goto LAB_ram_02db433a;
    }
  }
  uVar3 = 0xfffffffb;
LAB_ram_02db433a:
  FUN_ram_02d1adb8(piVar1[0x22]);
  return uVar3;
}
