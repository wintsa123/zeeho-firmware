// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f02040、FUN_00f083a8、FUN_00f020f0、FUN_00f05774、FUN_00f03800，操作全局量 DAT_00f76ab4、LAB_00f0410c，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00f03fc8
// 地址：0xf03fc8
// 组件：U-Boot
// 反编译器：Ghidra 12.2

void FUN_00f03fc8(undefined4 param_1,undefined4 param_2,int param_3)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;

  if (DAT_00f76ab4 != 0) goto LAB_00f0410c;
  if (DAT_00f775d0 != 0x50) {
    if (0x50 < DAT_00f775d0) {
      if (DAT_00f775d0 == 0x70) {
        uVar2 = FUN_00f02040(&DAT_00f76878,0xc0,param_3,0x70,param_1,param_2,param_3);
        puVar1 = DAT_00f76abc;
        if ((uVar2 & 1) == 0) {
          uVar3 = 0x40;
        }
        else {
          uVar3 = 0;
        }
        uVar3 = uVar3 | (uVar2 & 0xc) != 0;
        *DAT_00f76abc = uVar3;
        if ((DAT_00f77602 & 0x38) == 0) {
          *puVar1 = uVar3 | 0x80;
        }
        FUN_00f083a8(param_2,(int)puVar1 + DAT_00f76ab4,param_3);
        return;
      }
      if (DAT_00f775d0 == 0x90) {
        FUN_00f020f0(&DAT_00f76878,DAT_00f775d8,DAT_00f76abc);
      }
      goto LAB_00f0410c;
    }
    if (DAT_00f775d0 != 0) goto LAB_00f0410c;
  }
  iVar4 = (DAT_00f775e4 + DAT_00f775e0) - DAT_00f775d8;
  FUN_00f05774(DAT_00f76abc,iVar4 + (int)DAT_00f76abc);
  DAT_00f70b45 = DAT_00f775fc;
  DAT_00f70b44 = DAT_00f775fd;
  DAT_00f775fc = 2;
  DAT_00f775fd = 0;
  iVar4 = FUN_00f03800(DAT_00f775d4,DAT_00f775d8,iVar4,(int)DAT_00f76abc + DAT_00f76ab4,
                       DAT_00f76ab4 + DAT_00f76ac0);
  DAT_00f775fc = DAT_00f70b45;
  DAT_00f775fd = DAT_00f70b44;
  if (iVar4 != 0) {
    DAT_00f775fc = DAT_00f70b45;
    DAT_00f775fd = DAT_00f70b44;
    return;
  }
LAB_00f0410c:
  FUN_00f083a8(param_2,(int)DAT_00f76abc + DAT_00f76ab4,param_3);
  DAT_00f76ab4 = param_3 + DAT_00f76ab4;
  return;
}
