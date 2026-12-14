// 功能：按接收命令和长度分派 HCI 请求，检查当前接收状态并按分支提交拒绝状态、转交原处理或释放缓冲。
// 名称：FUN_001061a4
// 地址：0x1061a4
// 组件：fw_patch.bin
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_001061a4(uint param_1,uint param_2,ushort *param_3)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  code *pcVar4;
  char *pcVar5;
  uint uVar6;
  uint uVar7;
  ushort *puVar8;
  ushort *local_2c;
  short local_22;

  iVar2 = func_0x000d5cc8();
  if (DAT_00162a35 == -0x80) {
    if (iVar2 != 0) {
LAB_00106484:
      (*(code *)&SUB_000d4794)(iVar2,param_1,7,0);
      return;
    }
LAB_001063fc:
    (*(code *)&SUB_000d4794)(0,param_1,1,0);
    return;
  }
  DAT_00162a35 = DAT_00162a35 + -1;
  if (iVar2 == 0) goto LAB_001063fc;
  if (DAT_00162a35 < '\0') goto LAB_00106484;
  bVar1 = *(byte *)(iVar2 + 2) & 0xf;
  switch(bVar1) {
  case 0:
  case 4:
    uVar7 = 0;
    break;
  case 1:
  case 3:
  case 5:
  case 6:
    if (bVar1 == 6) {
      if (5 < param_2) {
        pcVar5 = &DAT_0016aae4;
        uVar7 = 0;
        do {
          if ((*pcVar5 != '\0') && (iVar3 = func_0x000d8aa8(param_3,pcVar5 + 1,6), iVar3 == 0)) {
            uVar7 = (uVar7 & 0xff) << 8 | 1;
            goto LAB_001062c6;
          }
          uVar7 = uVar7 + 1;
          pcVar5 = pcVar5 + 7;
        } while (uVar7 != 7);
      }
LAB_0010646a:
      func_0x000841b0("reject:%x",param_1);
      (*(code *)&SUB_000d4794)(iVar2,param_1,2,param_3);
      return;
    }
    if (param_2 < 2) goto LAB_0010646a;
    uVar7 = (uint)*param_3;
    if (uVar7 < 0xc) {
      if (*(char *)(uVar7 + 0x16aad8) == '\0') goto LAB_0010646a;
      if ((-1 < (int)(param_1 << 0x12)) && (param_1 != 0xc2d)) {
        if (param_1 < 0xc2e) {
          if ((param_1 != 0x406) && (param_1 != 0x41d)) goto LAB_0010646a;
        }
        else if (param_1 < 0xc7d) {
          if (param_1 < 0xc7b) goto LAB_0010646a;
        }
        else if (param_1 != 0x1405) goto LAB_0010646a;
      }
      uVar7 = (uVar7 & 0xff) << 8 | 4;
    }
    else {
      if ((6 < ((uVar7 & 0xfffffcff) - 0x80 & 0xffff)) ||
         (iVar3 = (uVar7 & 0xfffffcff) - 0x80, (&DAT_0016aae4)[iVar3 * 7] != '\x02'))
      goto LAB_0010646a;
      uVar7 = iVar3 * 0x100 & 0xffffU | 1;
    }
    break;
  case 2:
    uVar7 = 3;
    break;
  case 7:
    uVar7 = 2;
    break;
  case 8:
    uVar7 = 5;
    break;
  default:
    (*_DAT_00161994)(bVar1,param_1,0,0);
    return;
  }
LAB_001062c6:
  local_22 = 0;
  puVar8 = (ushort *)0x0;
  local_2c = param_3;
  if (param_1 == 0xfd57) {
    puVar8 = (ushort *)func_0x0008214c(param_2 + 1,1);
    *(char *)puVar8 = (char)*param_3;
    *(char *)((int)puVar8 + 1) = (char)param_2 + -1;
    func_0x000d8af0(puVar8 + 1,(undefined1 *)((int)param_3 + 1));
    param_2 = param_2 + 1 & 0xff;
    local_2c = puVar8;
  }
  if (param_2 == 0) {
    iVar3 = func_0x00081f98(0x1105,uVar7,param_1,local_22);
    uVar6 = 0;
  }
  else {
    pcVar4 = *(code **)(iVar2 + 4);
    if (pcVar4 == (code *)0x0) {
      iVar3 = func_0x00081f98(0x1105,uVar7,param_1,local_22);
      uVar6 = 4;
    }
    else {
      if ((int)((uint)*(byte *)(iVar2 + 2) << 0x19) < 0) {
        bVar1 = (*pcVar4)(0,local_2c,&local_22,param_2 & 0xffff);
        uVar6 = (uint)bVar1;
      }
      else {
        uVar6 = func_0x0008450c(0,local_2c,&local_22,param_2 & 0xffff,pcVar4);
      }
      if (uVar6 == 1) {
        (*(code *)&SUB_000d4794)(iVar2,param_1,0x12,0);
        goto LAB_0010637a;
      }
      iVar3 = func_0x00081f98(0x1105,uVar7,param_1,local_22);
      if (uVar6 == 0) goto LAB_0010632e;
    }
    (*_DAT_00161994)(uVar6,param_1,0,0);
  }
LAB_0010632e:
  if (iVar3 == 0) {
    (*(code *)&SUB_000d4794)(iVar2,param_1,7);
  }
  else {
    if ((local_22 != 0) && (pcVar4 = *(code **)(iVar2 + 4), pcVar4 != (code *)0x0)) {
      if ((int)((uint)*(byte *)(iVar2 + 2) << 0x19) < 0) {
        bVar1 = (*pcVar4)(iVar3,local_2c,&local_22,param_2 & 0xffff);
        uVar6 = (uint)bVar1;
      }
      else {
        uVar6 = func_0x0008450c(iVar3,local_2c,&local_22,param_2 & 0xffff,pcVar4);
      }
    }
    if (uVar6 != 0) {
      (*_DAT_00161994)(uVar6,param_1,0,0);
    }
    func_0x00081fec(iVar3);
  }
LAB_0010637a:
  if (param_1 != 0xfd57) {
    return;
  }
  if (puVar8 == (ushort *)0x0) {
    return;
  }
  func_0x00082294(puVar8);
  return;
}
