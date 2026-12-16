// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6339a、FUN_ram_02e65716、FUN_ram_02e62d34，使用字符串 "enter %s "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02e63772
// 地址：0x2e63772
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e63772(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined4 uVar4;
  int unaff_gp;
  undefined4 local_24;

  FUN_ram_02e6339a("enter %s\n","iso9660fs_opendir");
  uVar4 = *(undefined4 *)(param_1 + 0xc);
  puVar1 = (undefined4 *)FUN_ram_02e65716();
  uVar2 = FUN_ram_02e62d34(uVar4,param_2,&local_24,param_3);
  *puVar1 = uVar2;
  piVar3 = (int *)FUN_ram_02e65716();
  if (*piVar3 == 0) {
    *(undefined2 *)(param_4 + 6) = 1;
    *(int *)(param_4 + 0xc) = unaff_gp + -0x1e87c;
    *(undefined4 *)(param_4 + 0x18) = uVar4;
    *(undefined4 *)(param_4 + 0x1c) = local_24;
    *(undefined4 *)(param_4 + 0x10) = 0;
    *(undefined4 *)(param_4 + 0x14) = 0;
  }
  puVar1 = (undefined4 *)FUN_ram_02e65716();
  return *puVar1;
}
