// 功能：请求处于待处理状态时按诊断服务编号分派到各服务处理分支。
// 名称：FUN_08015318
// 地址：0x8015318
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_08015318(void)

{
  byte bVar1;
  int iVar2;
  byte *pbVar3;
  bool bVar4;

  if ((short)_DAT_20000884[1] == 0) {
    switch(DAT_20000880) {
    case 0x27:
      goto switchD_0801533a_caseD_27;
    default:
      goto switchD_08015524_caseD_28;
    case 0x2e:
      goto switchD_0801533a_caseD_2e;
    case 0x2f:
      goto switchD_0801533a_caseD_2f;
    case 0x31:
      goto switchD_0801533a_caseD_31;
    }
  }
  DAT_20000880 = *(byte *)*_DAT_20000884;
  switch(DAT_20000880) {
  case 0x27:
    goto switchD_0801533a_caseD_27;
  default:
    goto switchD_0801533a_caseD_28;
  case 0x2e:
switchD_0801533a_caseD_2e:
    bVar4 = DAT_20000890 == '\x01';
    goto LAB_08015352;
  case 0x2f:
switchD_0801533a_caseD_2f:
    if (DAT_20000890 == '\x01') {
      bVar4 = true;
    }
    else {
      bVar4 = false;
    }
    break;
  case 0x31:
switchD_0801533a_caseD_31:
    bVar4 = DAT_20000890 == '\x01';
  }
  if (bVar4) {
LAB_08015378:
    FUN_08015850(_DAT_20000894,1);
    return;
  }
LAB_08015354:
  if ((short)_DAT_20000884[1] == 0) {
switchD_08015524_caseD_28:
    FUN_08015850(_DAT_20000894,1);
    return;
  }
switchD_0801533a_caseD_28:
  if (_DAT_2000088c == 0) {
LAB_080154fa:
    FUN_080152a4(0x11);
    return;
  }
  pbVar3 = *(byte **)(_DAT_2000088c + 4);
  bVar1 = *pbVar3;
  while (bVar1 != DAT_20000880) {
    if (pbVar3[0x14] != 0) goto LAB_080154fa;
    pbVar3 = pbVar3 + 0x18;
    bVar1 = *pbVar3;
  }
  if (pbVar3[0x14] != 0) goto LAB_080154fa;
  iVar2 = FUN_080164e8(*(undefined4 *)(pbVar3 + 8));
  if (iVar2 == 0) {
    if ((DAT_20000890 == '\x01') && (pbVar3[1] != 2)) {
      FUN_08015850(_DAT_20000894,1);
      return;
    }
    FUN_080152a4(0x7f);
    return;
  }
  iVar2 = FUN_0801652c(*(undefined4 *)(pbVar3 + 4));
  if (iVar2 == 0) {
    FUN_080152a4(0x33);
    return;
  }
  if (pbVar3[1] != 0) {
    iVar2 = *_DAT_20000884;
    if (*(char *)(iVar2 + 1) < '\0') {
      DAT_20000898 = 1;
      *(byte *)(iVar2 + 1) = *(byte *)(iVar2 + 1) & 0x7f;
      goto LAB_080153fe;
    }
  }
  DAT_20000898 = 0;
LAB_080153fe:
  if (DAT_20000880 < 0x3f) {
    switch(DAT_20000880) {
    case 0x10:
      FUN_08016570(_DAT_20000884,_DAT_20000892,_DAT_20000888);
      return;
    case 0x11:
      FUN_080166cc(_DAT_20000884,_DAT_20000892,_DAT_20000888);
      return;
    case 0x14:
      FUN_08016744(_DAT_20000884,_DAT_20000888);
      return;
    case 0x19:
      FUN_080167ac(_DAT_20000884,_DAT_20000888);
      return;
    case 0x22:
      FUN_08016b8c(_DAT_20000884,_DAT_20000888);
      return;
    case 0x27:
      FUN_080177ac(_DAT_20000884,_DAT_20000888);
      return;
    case 0x28:
      FUN_080173a8(_DAT_20000884,_DAT_20000888);
      return;
    case 0x2e:
      FUN_08016ea8(_DAT_20000884,_DAT_20000888);
      return;
    case 0x31:
      FUN_08017054(_DAT_20000884,_DAT_20000888);
      return;
    case 0x3e:
      FUN_08017298(_DAT_20000884,_DAT_20000888);
      return;
    }
  }
  else if (DAT_20000880 == 0x85) {
    FUN_080172d6(_DAT_20000884,_DAT_20000888);
    return;
  }
  FUN_080152a4(0x11);
  return;
switchD_0801533a_caseD_27:
  if (DAT_20000890 == '\x01') {
    bVar4 = true;
  }
  else {
    bVar4 = false;
  }
LAB_08015352:
  if (bVar4) goto LAB_08015378;
  goto LAB_08015354;
}
