// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d10d20、FUN_ram_02d1110c、FUN_ram_02e6869e、s、FUN_ram_02dbe490，使用字符串 "[PE FILE] Enter %s(), GotoTime = (%lld:%lld) …"，并访问全局量 DAT_ram_02e9b290，根据条件分支处理。
// 名称：FUN_ram_02dbc3ce
// 地址：0x2dbc3ce
// 组件：eCos
// 反编译器：Ghidra 12.2

int FUN_ram_02dbc3ce(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  uint extraout_a1;
  int unaff_gp;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined1 auStack_44 [4];
  int local_40;
  int local_3c;
  undefined4 local_38;
  undefined4 local_34;

  local_40 = 0;
  local_3c = 0;
  uVar3 = FUN_ram_02d10d20(param_3,param_4,90000,0);
  uVar4 = FUN_ram_02d10d20(param_3,param_4,5400000,0);
  uVar5 = FUN_ram_02d1110c(uVar3,0x3c,0);
  FUN_ram_02e6869e("[PE FILE] Enter %s(), GotoTime = (%lld:%lld) (%lld)\n","PE_FILE_GotoStcProcess",
                   uVar4,uVar5,uVar3);
  if (((param_1[1] == 8) || (param_1[1] == 0x10)) ||
     (iVar1 = (**(code **)(param_1[0x16f] + 0x40))(auStack_44,0,*(code **)(param_1[0x16f] + 0x40)),
     iVar1 < 0)) {
    return -0x18;
  }
  if ((param_1[0x89] == 1) ||
     (((uVar2 = param_1[0x164], (uVar2 & 0xfffffff7) != 5 && ((uVar2 & 0xfffffffd) != 9)) &&
      (uVar2 != 0x18)))) {
    iVar1 = (**(code **)(param_1[0x16f] + 0x30))
                      (param_1[0x170],*(code **)(param_1[0x16f] + 0x30),param_3,param_4,&local_40);
  }
  else {
    local_38 = 0;
    local_34 = 0;
    if ((uVar2 == 0xd) || (uVar2 == 0xb)) {
      FUN_ram_02dbe490(param_1,&local_38);
      uVar2 = extraout_a1;
    }
    iVar1 = FUN_ram_02dbae20(param_1,uVar2,param_3,param_4,local_38,local_34,&local_40);
  }
  if (iVar1 != 0) {
    return iVar1;
  }
  iVar1 = FUN_ram_02d7cbbe(param_1[0x11],5000);
  if (iVar1 != 0) {
    return -9;
  }
  FUN_ram_02d7caf6(param_1[0x11],&DAT_ram_02e9b290,0,0x10003);
  FUN_ram_02d7cc1c(param_1[0x11],0);
  param_1[0x16c] = local_40;
  param_1[0x16d] = local_3c;
  FUN_ram_02db24a0(param_1,0x80);
  if ((((*param_1 == 1) || (*param_1 == 8)) && (*(int *)(param_1[0x170] + 100) != 0)) &&
     ((**(byte **)(param_1[0x170] + 0x80) >> 2 & 1) != 0)) {
    *(undefined1 *)(unaff_gp + -0x1e321) = 0;
    FUN_ram_02e6869e("\t[%s] gotoTime = %lld\n","PE_FILE_GotoStcProcess",uVar3);
    iVar1 = *(int *)(param_1[0x170] + 0x84);
    if ((iVar1 == 0) || (iVar1 == 3)) {
      local_38 = 0;
      FUN_ram_02e1c9d6(&local_38);
      if (*(int *)(param_1[0x170] + 0x84) == 0) {
        FUN_ram_02e1ca80(local_38,100);
      }
      if (*(int *)(param_1[0x170] + 0x84) == 3) {
        FUN_ram_02dc9222(2);
        FUN_ram_02e1ca80(local_38,0x66);
      }
    }
    else if (1 < iVar1 - 4U) {
      if (iVar1 == 2) {
        FUN_ram_02dc91da(1);
      }
      else {
        FUN_ram_02dc922e();
        FUN_ram_02dc9222(1);
      }
      goto LAB_ram_02dbc5e6;
    }
    FUN_ram_02e1cb94((int)uVar3,0);
    if ((*(int *)(param_1[0x170] + 0x84) == 5) || (*(int *)(param_1[0x170] + 0x84) == 3)) {
      FUN_ram_02dc9222(1);
    }
    FUN_ram_02e1cb06();
  }
LAB_ram_02dbc5e6:
  FUN_ram_02d814ea(param_1[0x11]);
  return 0;
}
