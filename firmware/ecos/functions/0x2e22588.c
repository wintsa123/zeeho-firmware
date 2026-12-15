// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x4000。
// 名称：FUN_ram_02e22588
// 地址：0x2e22588
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4
FUN_ram_02e22588(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4,
                undefined4 *param_5,undefined4 param_6,int param_7,int param_8)

{
  int iVar1;
  int extraout_a1;
  int iVar2;
  code *pcVar3;
  uint uVar4;
  uint local_40;
  int local_3c;
  int local_38;
  int local_34;

  if (param_2 == 2) {
    pcVar3 = FUN_ram_02e21ff0;
  }
  else {
    pcVar3 = FUN_ram_02e22240;
  }
  local_3c = param_7 + 10;
  local_38 = 10;
  uVar4 = 0;
  local_34 = 0;
  iVar2 = 0;
  local_40 = param_8 - 10;
  while( true ) {
    do {
      if ((pcVar3 == (code *)0x0) ||
         (pcVar3 = (code *)(*pcVar3)(param_1,param_2,param_3,param_4,&local_3c,&local_40,&local_38),
         iVar1 = local_38, pcVar3 == (code *)0x0)) {
        return 0;
      }
    } while (((uint)(local_40 + local_38 < local_40) + local_34 == 0) &&
            (local_40 + local_38 <= uVar4 + iVar2));
    (*(code *)param_5[1])(param_6,(code *)param_5[1],local_38,local_34,0);
    if (extraout_a1 < 0) {
      return 0;
    }
    uVar4 = (*(code *)*param_5)(param_6,param_7,0x4000,(code *)*param_5);
    if ((int)uVar4 < 0) break;
    local_3c = param_7;
    iVar2 = iVar1;
    local_40 = uVar4;
  }
  return 0;
}
