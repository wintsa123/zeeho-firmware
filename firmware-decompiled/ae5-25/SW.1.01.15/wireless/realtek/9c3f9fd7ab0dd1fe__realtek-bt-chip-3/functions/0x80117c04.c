// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：FUN_80117c04
// 地址：0x80117c04
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2

void FUN_80117c04(undefined4 param_1)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  code *UNRECOVERED_JUMPTABLE;
  undefined1 *local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined1 uStack_28;
  undefined1 local_27;
  undefined1 local_24;
  undefined1 *local_20 [2];
  int local_18;
  code *local_14;

  iVar3 = DAT_80117ce8;
  iVar2 = (*DAT_80117cec)(*(undefined4 *)(DAT_80117ce8 + 4),local_20);
  local_18 = iVar3;
  if (iVar2 == 0) {
    local_14 = DAT_80117cf8;
    (*DAT_80117cf8)(&uStack_28,param_1,4);
    iVar3 = (*DAT_80117cfc)(local_27);
    if (iVar3 == 5) {
      iVar2 = (*DAT_80117d00)(local_27,&local_38);
      if (iVar2 != 0) {
        (*DAT_80117cf4)(2,0xfa,0x6982,0x258a,1,PTR_DAT_80117cf0,local_27);
        goto LAB_80117c80;
      }
      local_24 = *(undefined1 *)
                  (*(int *)(DAT_80117d04 + ((uint)local_38 & 0xffff) * 700 + 0x58) + 0x23);
      uVar1 = 0x59;
    }
    else {
      if (iVar3 != 4) goto LAB_80117c80;
      uVar1 = 8;
    }
    *local_20[0] = uVar1;
    (*local_14)(local_20[0] + 2,&uStack_28,iVar3);
    local_20[0][1] = (char)iVar3;
    local_30 = CONCAT22(local_30._2_2_,0x452);
    local_38 = local_20[0];
    iVar3 = (*DAT_80117d0c)(*DAT_80117d08,local_20[0],local_34,local_30,local_2c);
    if (iVar3 != 0) {
      (*DAT_80117d10)(*(undefined4 *)(local_18 + 4),local_20[0]);
    }
  }
  else {
    (*DAT_80117cf4)(0,0xfa,0x696f,0x31,0,PTR_DAT_80117cf0,0);
  }
LAB_80117c80:
                    /* WARNING: Could not recover jumptable at 0x80117c86. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
