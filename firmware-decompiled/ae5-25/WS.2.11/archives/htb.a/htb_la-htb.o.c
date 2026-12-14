/* Ghidra decompilation; not original vendor source. */
/* Program: htb_la-htb.o | Language: ARM:LE:32:v8 */

/* FUNCTION FUN_00010000 @ 00010000 */

void FUN_00010000(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 extraout_r2;
  undefined8 uVar3;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 *puStack_38;
  code *UNRECOVERED_JUMPTABLE;
  undefined4 *local_30;
  undefined4 local_24;
  
LAB_00010028:
  local_24 = 0;
  local_30 = &local_24;
  iVar1 = switchD_00010056::default(param_2,param_3,0,0);
  if (iVar1 == -1) {
    return;
  }
  if (iVar1 == 0x68) {
    FUN_000100de(0);
    return;
  }
  switch(iVar1) {
  case 0x101:
    iVar1 = FUN_000100c6(uRam00000000);
    if (-1 < iVar1) {
      FUN_000100d0(param_1);
      goto LAB_00010028;
    }
    break;
  case 0x102:
    iVar1 = FUN_000100b2(uRam00000000);
    if (iVar1 < 0) goto LAB_00010108;
    FUN_000100bc(param_1);
    goto LAB_00010028;
  case 0x103:
    iVar1 = FUN_0001009e(uRam00000000);
    if (iVar1 < 0) goto LAB_00010118;
    FUN_000100a8(param_1);
    goto LAB_00010028;
  case 0x104:
    uVar2 = FUN_0001008c(uRam00000000);
    FUN_00010094(param_1,uVar2);
    goto LAB_00010028;
  case 0x105:
    iVar1 = FUN_00010078(uRam00000000);
    if (iVar1 < 0) goto LAB_00010128;
    FUN_00010082(param_1);
    goto LAB_00010028;
  case 0x106:
    iVar1 = FUN_00010064(uRam00000000);
    if (-1 < iVar1) {
      FUN_0001006e(param_1);
      goto LAB_00010028;
    }
    iVar1 = FUN_000100f4(iVar1,0,uRam00000000);
    break;
  default:
    goto LAB_00010028;
  }
  iVar1 = FUN_00010104(iVar1,0,uRam00000000);
LAB_00010108:
  iVar1 = FUN_00010114(iVar1,0,uRam00000000);
LAB_00010118:
  iVar1 = FUN_00010124(iVar1,0,uRam00000000);
LAB_00010128:
  uVar3 = FUN_00010134(iVar1,0,uRam00000000);
  UNRECOVERED_JUMPTABLE = FUN_00010134 + 5;
  uStack_40 = 0;
  uStack_44 = 0;
  uStack_48 = 0;
  uStack_50 = param_3;
  uStack_4c = param_2;
  uStack_3c = param_1;
  puStack_38 = &local_24;
LAB_0001015c:
  uStack_54 = 0;
  iVar1 = FUN_00010170((int)((ulonglong)uVar3 >> 0x20),extraout_r2,0,0x80,&uStack_54);
  if (iVar1 == -1) goto LAB_00010196;
  if (iVar1 == 0x101) {
    uVar2 = FUN_000101b2(uRam00000000);
    FUN_000101ba((int)uVar3,uVar2);
    goto LAB_0001015c;
  }
  if (iVar1 == 0x102) {
    uVar2 = FUN_000101a0(uRam00000000);
    FUN_000101a8((int)uVar3,uVar2);
  }
  else if (iVar1 == 0x68) {
    FUN_00010192(0);
LAB_00010196:
                    /* WARNING: Could not recover jumptable at 0x00010198. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)();
    return;
  }
  goto LAB_0001015c;
}



/* FUNCTION default @ 0001003c */

void switchD_00010056::default(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 extraout_r2;
  undefined4 *unaff_r8;
  undefined8 uVar3;
  undefined4 uStack_24;
  
code_r0x0001003c:
  iVar1 = default();
  if (iVar1 == -1) {
    return;
  }
  if (iVar1 == 0x68) {
    FUN_000100de(0);
    return;
  }
  switch(iVar1) {
  case 0x101:
    iVar1 = FUN_000100c6(*unaff_r8);
    if (-1 < iVar1) {
      FUN_000100d0();
      goto code_r0x0001003c;
    }
    break;
  case 0x102:
    iVar1 = FUN_000100b2(*unaff_r8);
    if (iVar1 < 0) goto LAB_00010108;
    FUN_000100bc();
    goto code_r0x0001003c;
  case 0x103:
    iVar1 = FUN_0001009e(*unaff_r8);
    if (iVar1 < 0) goto LAB_00010118;
    FUN_000100a8();
    goto code_r0x0001003c;
  case 0x104:
    FUN_0001008c(*unaff_r8);
    FUN_00010094();
    goto code_r0x0001003c;
  case 0x105:
    iVar1 = FUN_00010078(*unaff_r8);
    if (iVar1 < 0) goto LAB_00010128;
    FUN_00010082();
    goto code_r0x0001003c;
  case 0x106:
    iVar1 = FUN_00010064(*unaff_r8);
    if (-1 < iVar1) {
      FUN_0001006e();
      goto code_r0x0001003c;
    }
    iVar1 = FUN_000100f4(iVar1,0,*unaff_r8);
    break;
  default:
    goto code_r0x0001003c;
  }
  iVar1 = FUN_00010104(iVar1,0,*unaff_r8);
LAB_00010108:
  iVar1 = FUN_00010114(iVar1,0,*unaff_r8);
LAB_00010118:
  iVar1 = FUN_00010124(iVar1,0,*unaff_r8);
LAB_00010128:
  uVar3 = FUN_00010134(iVar1,0,*unaff_r8);
LAB_0001015c:
  uStack_24 = 0;
  iVar1 = FUN_00010170((int)((ulonglong)uVar3 >> 0x20),extraout_r2,0,0x80,&uStack_24);
  if (iVar1 == -1) goto LAB_00010196;
  if (iVar1 == 0x101) {
    uVar2 = FUN_000101b2(uRam00000000);
    FUN_000101ba((int)uVar3,uVar2);
    goto LAB_0001015c;
  }
  if (iVar1 == 0x102) {
    uVar2 = FUN_000101a0(uRam00000000);
    FUN_000101a8((int)uVar3,uVar2);
  }
  else if (iVar1 == 0x68) {
    FUN_00010192(0);
LAB_00010196:
                    /* WARNING: Could not recover jumptable at 0x00010198. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(FUN_00010134 + 5))();
    return;
  }
  goto LAB_0001015c;
}



/* FUNCTION FUN_00010064 @ 00010064 */

void FUN_00010064(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 extraout_r2;
  undefined4 *unaff_r8;
  undefined8 uVar3;
  undefined4 uStack_24;
  
code_r0x00010064:
  iVar1 = FUN_00010064(param_1);
  if (-1 < iVar1) {
    FUN_0001006e();
    do {
      iVar1 = switchD_00010056::default();
      if (iVar1 == -1) {
        return;
      }
      if (iVar1 == 0x68) {
        FUN_000100de(0);
        return;
      }
      switch(iVar1) {
      case 0x101:
        iVar1 = FUN_000100c6(*unaff_r8);
        if (iVar1 < 0) goto LAB_000100f8;
        FUN_000100d0();
        break;
      case 0x102:
        iVar1 = FUN_000100b2(*unaff_r8);
        if (iVar1 < 0) goto LAB_00010108;
        FUN_000100bc();
        break;
      case 0x103:
        iVar1 = FUN_0001009e(*unaff_r8);
        if (iVar1 < 0) goto LAB_00010118;
        FUN_000100a8();
        break;
      case 0x104:
        FUN_0001008c(*unaff_r8);
        FUN_00010094();
        break;
      case 0x105:
        iVar1 = FUN_00010078(*unaff_r8);
        if (iVar1 < 0) goto LAB_00010128;
        FUN_00010082();
        break;
      case 0x106:
        goto switchD_00010056_caseD_106;
      }
    } while( true );
  }
  iVar1 = FUN_000100f4(iVar1,0,*unaff_r8);
LAB_000100f8:
  iVar1 = FUN_00010104(iVar1,0,*unaff_r8);
LAB_00010108:
  iVar1 = FUN_00010114(iVar1,0,*unaff_r8);
LAB_00010118:
  iVar1 = FUN_00010124(iVar1,0,*unaff_r8);
LAB_00010128:
  uVar3 = FUN_00010134(iVar1,0,*unaff_r8);
  do {
    while( true ) {
      while( true ) {
        uStack_24 = 0;
        iVar1 = FUN_00010170((int)((ulonglong)uVar3 >> 0x20),extraout_r2,0,0x80,&uStack_24);
        if (iVar1 == -1) goto LAB_00010196;
        if (iVar1 != 0x101) break;
        uVar2 = FUN_000101b2(uRam00000000);
        FUN_000101ba((int)uVar3,uVar2);
      }
      if (iVar1 != 0x102) break;
      uVar2 = FUN_000101a0(uRam00000000);
      FUN_000101a8((int)uVar3,uVar2);
    }
  } while (iVar1 != 0x68);
  FUN_00010192(0);
LAB_00010196:
                    /* WARNING: Could not recover jumptable at 0x00010198. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(FUN_00010134 + 5))();
  return;
switchD_00010056_caseD_106:
  param_1 = *unaff_r8;
  goto code_r0x00010064;
}



/* FUNCTION FUN_0001006e @ 0001006e */

void FUN_0001006e(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 extraout_r2;
  undefined4 *unaff_r8;
  undefined8 uVar3;
  undefined4 uStack_24;
  
code_r0x0001006e:
  FUN_0001006e();
  do {
    iVar1 = switchD_00010056::default();
    if (iVar1 == -1) {
      return;
    }
    if (iVar1 == 0x68) {
      FUN_000100de(0);
      return;
    }
    switch(iVar1) {
    case 0x101:
      iVar1 = FUN_000100c6(*unaff_r8);
      if (iVar1 < 0) goto LAB_000100f8;
      FUN_000100d0();
      break;
    case 0x102:
      iVar1 = FUN_000100b2(*unaff_r8);
      if (iVar1 < 0) goto LAB_00010108;
      FUN_000100bc();
      break;
    case 0x103:
      iVar1 = FUN_0001009e(*unaff_r8);
      if (iVar1 < 0) goto LAB_00010118;
      FUN_000100a8();
      break;
    case 0x104:
      FUN_0001008c(*unaff_r8);
      FUN_00010094();
      break;
    case 0x105:
      iVar1 = FUN_00010078(*unaff_r8);
      if (iVar1 < 0) goto LAB_00010128;
      FUN_00010082();
      break;
    case 0x106:
      goto switchD_00010056_caseD_106;
    }
  } while( true );
switchD_00010056_caseD_106:
  iVar1 = FUN_00010064(*unaff_r8);
  if (iVar1 < 0) goto LAB_000100e8;
  goto code_r0x0001006e;
LAB_000100e8:
  iVar1 = FUN_000100f4(iVar1,0,*unaff_r8);
LAB_000100f8:
  iVar1 = FUN_00010104(iVar1,0,*unaff_r8);
LAB_00010108:
  iVar1 = FUN_00010114(iVar1,0,*unaff_r8);
LAB_00010118:
  iVar1 = FUN_00010124(iVar1,0,*unaff_r8);
LAB_00010128:
  uVar3 = FUN_00010134(iVar1,0,*unaff_r8);
  do {
    while( true ) {
      while( true ) {
        uStack_24 = 0;
        iVar1 = FUN_00010170((int)((ulonglong)uVar3 >> 0x20),extraout_r2,0,0x80,&uStack_24);
        if (iVar1 == -1) goto LAB_00010196;
        if (iVar1 != 0x101) break;
        uVar2 = FUN_000101b2(uRam00000000);
        FUN_000101ba((int)uVar3,uVar2);
      }
      if (iVar1 != 0x102) break;
      uVar2 = FUN_000101a0(uRam00000000);
      FUN_000101a8((int)uVar3,uVar2);
    }
  } while (iVar1 != 0x68);
  FUN_00010192(0);
LAB_00010196:
                    /* WARNING: Could not recover jumptable at 0x00010198. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(FUN_00010134 + 5))();
  return;
}



/* FUNCTION FUN_00010078 @ 00010078 */

void FUN_00010078(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 extraout_r2;
  undefined4 *unaff_r8;
  undefined8 uVar3;
  undefined4 uStack_24;
  
code_r0x00010078:
  iVar1 = FUN_00010078(param_1);
  if (-1 < iVar1) {
    FUN_00010082();
LAB_00010028:
    iVar1 = switchD_00010056::default();
    if (iVar1 == -1) {
      return;
    }
    if (iVar1 == 0x68) {
      FUN_000100de(0);
      return;
    }
    switch(iVar1) {
    case 0x101:
      iVar1 = FUN_000100c6(*unaff_r8);
      if (-1 < iVar1) {
        FUN_000100d0();
        goto LAB_00010028;
      }
      break;
    case 0x102:
      iVar1 = FUN_000100b2(*unaff_r8);
      if (iVar1 < 0) goto LAB_00010108;
      FUN_000100bc();
      goto LAB_00010028;
    case 0x103:
      iVar1 = FUN_0001009e(*unaff_r8);
      if (iVar1 < 0) goto LAB_00010118;
      FUN_000100a8();
      goto LAB_00010028;
    case 0x104:
      FUN_0001008c(*unaff_r8);
      FUN_00010094();
      goto LAB_00010028;
    case 0x105:
      goto switchD_00010056_caseD_105;
    case 0x106:
      iVar1 = FUN_00010064(*unaff_r8);
      if (-1 < iVar1) {
        FUN_0001006e();
        goto LAB_00010028;
      }
      iVar1 = FUN_000100f4(iVar1,0,*unaff_r8);
      break;
    default:
      goto LAB_00010028;
    }
    iVar1 = FUN_00010104(iVar1,0,*unaff_r8);
LAB_00010108:
    iVar1 = FUN_00010114(iVar1,0,*unaff_r8);
LAB_00010118:
    iVar1 = FUN_00010124(iVar1,0,*unaff_r8);
  }
  uVar3 = FUN_00010134(iVar1,0,*unaff_r8);
  do {
    while( true ) {
      while( true ) {
        uStack_24 = 0;
        iVar1 = FUN_00010170((int)((ulonglong)uVar3 >> 0x20),extraout_r2,0,0x80,&uStack_24);
        if (iVar1 == -1) goto LAB_00010196;
        if (iVar1 != 0x101) break;
        uVar2 = FUN_000101b2(uRam00000000);
        FUN_000101ba((int)uVar3,uVar2);
      }
      if (iVar1 != 0x102) break;
      uVar2 = FUN_000101a0(uRam00000000);
      FUN_000101a8((int)uVar3,uVar2);
    }
  } while (iVar1 != 0x68);
  FUN_00010192(0);
LAB_00010196:
                    /* WARNING: Could not recover jumptable at 0x00010198. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(FUN_00010134 + 5))();
  return;
switchD_00010056_caseD_105:
  param_1 = *unaff_r8;
  goto code_r0x00010078;
}



/* FUNCTION FUN_00010082 @ 00010082 */

void FUN_00010082(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 extraout_r2;
  undefined4 *unaff_r8;
  undefined8 uVar3;
  undefined4 uStack_24;
  
code_r0x00010082:
  FUN_00010082();
LAB_00010028:
  iVar1 = switchD_00010056::default();
  if (iVar1 == -1) {
    return;
  }
  if (iVar1 == 0x68) {
    FUN_000100de(0);
    return;
  }
  switch(iVar1) {
  case 0x101:
    iVar1 = FUN_000100c6(*unaff_r8);
    if (-1 < iVar1) {
      FUN_000100d0();
      goto LAB_00010028;
    }
    break;
  case 0x102:
    iVar1 = FUN_000100b2(*unaff_r8);
    if (iVar1 < 0) goto LAB_00010108;
    FUN_000100bc();
    goto LAB_00010028;
  case 0x103:
    iVar1 = FUN_0001009e(*unaff_r8);
    if (iVar1 < 0) goto LAB_00010118;
    FUN_000100a8();
    goto LAB_00010028;
  case 0x104:
    FUN_0001008c(*unaff_r8);
    FUN_00010094();
    goto LAB_00010028;
  case 0x105:
    goto switchD_00010056_caseD_105;
  case 0x106:
    iVar1 = FUN_00010064(*unaff_r8);
    if (-1 < iVar1) {
      FUN_0001006e();
      goto LAB_00010028;
    }
    iVar1 = FUN_000100f4(iVar1,0,*unaff_r8);
    break;
  default:
    goto LAB_00010028;
  }
  iVar1 = FUN_00010104(iVar1,0,*unaff_r8);
LAB_00010108:
  iVar1 = FUN_00010114(iVar1,0,*unaff_r8);
LAB_00010118:
  iVar1 = FUN_00010124(iVar1,0,*unaff_r8);
  goto LAB_00010128;
switchD_00010056_caseD_105:
  iVar1 = FUN_00010078(*unaff_r8);
  if (iVar1 < 0) goto LAB_00010128;
  goto code_r0x00010082;
LAB_00010128:
  uVar3 = FUN_00010134(iVar1,0,*unaff_r8);
  do {
    while( true ) {
      while( true ) {
        uStack_24 = 0;
        iVar1 = FUN_00010170((int)((ulonglong)uVar3 >> 0x20),extraout_r2,0,0x80,&uStack_24);
        if (iVar1 == -1) goto LAB_00010196;
        if (iVar1 != 0x101) break;
        uVar2 = FUN_000101b2(uRam00000000);
        FUN_000101ba((int)uVar3,uVar2);
      }
      if (iVar1 != 0x102) break;
      uVar2 = FUN_000101a0(uRam00000000);
      FUN_000101a8((int)uVar3,uVar2);
    }
  } while (iVar1 != 0x68);
  FUN_00010192(0);
LAB_00010196:
                    /* WARNING: Could not recover jumptable at 0x00010198. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(FUN_00010134 + 5))();
  return;
}



/* FUNCTION FUN_0001008c @ 0001008c */

void FUN_0001008c(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 extraout_r2;
  undefined4 *unaff_r8;
  undefined8 uVar3;
  undefined4 uStack_24;
  
code_r0x0001008c:
  FUN_0001008c(param_1);
  FUN_00010094();
LAB_00010028:
  iVar1 = switchD_00010056::default();
  if (iVar1 == -1) {
    return;
  }
  if (iVar1 == 0x68) {
    FUN_000100de(0);
    return;
  }
  switch(iVar1) {
  case 0x101:
    iVar1 = FUN_000100c6(*unaff_r8);
    if (-1 < iVar1) {
      FUN_000100d0();
      goto LAB_00010028;
    }
    break;
  case 0x102:
    iVar1 = FUN_000100b2(*unaff_r8);
    if (iVar1 < 0) goto LAB_00010108;
    FUN_000100bc();
    goto LAB_00010028;
  case 0x103:
    iVar1 = FUN_0001009e(*unaff_r8);
    if (iVar1 < 0) goto LAB_00010118;
    FUN_000100a8();
    goto LAB_00010028;
  case 0x104:
    goto switchD_00010056_caseD_104;
  case 0x105:
    iVar1 = FUN_00010078(*unaff_r8);
    if (iVar1 < 0) goto LAB_00010128;
    FUN_00010082();
    goto LAB_00010028;
  case 0x106:
    iVar1 = FUN_00010064(*unaff_r8);
    if (-1 < iVar1) {
      FUN_0001006e();
      goto LAB_00010028;
    }
    iVar1 = FUN_000100f4(iVar1,0,*unaff_r8);
    break;
  default:
    goto LAB_00010028;
  }
  iVar1 = FUN_00010104(iVar1,0,*unaff_r8);
LAB_00010108:
  iVar1 = FUN_00010114(iVar1,0,*unaff_r8);
LAB_00010118:
  iVar1 = FUN_00010124(iVar1,0,*unaff_r8);
LAB_00010128:
  uVar3 = FUN_00010134(iVar1,0,*unaff_r8);
  goto LAB_0001015c;
switchD_00010056_caseD_104:
  param_1 = *unaff_r8;
  goto code_r0x0001008c;
LAB_0001015c:
  uStack_24 = 0;
  iVar1 = FUN_00010170((int)((ulonglong)uVar3 >> 0x20),extraout_r2,0,0x80,&uStack_24);
  if (iVar1 == -1) goto LAB_00010196;
  if (iVar1 == 0x101) {
    uVar2 = FUN_000101b2(uRam00000000);
    FUN_000101ba((int)uVar3,uVar2);
    goto LAB_0001015c;
  }
  if (iVar1 == 0x102) {
    uVar2 = FUN_000101a0(uRam00000000);
    FUN_000101a8((int)uVar3,uVar2);
  }
  else if (iVar1 == 0x68) {
    FUN_00010192(0);
LAB_00010196:
                    /* WARNING: Could not recover jumptable at 0x00010198. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(FUN_00010134 + 5))();
    return;
  }
  goto LAB_0001015c;
}



/* FUNCTION FUN_00010094 @ 00010094 */

void FUN_00010094(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 extraout_r2;
  undefined4 *unaff_r8;
  undefined8 uVar3;
  undefined4 uStack_24;
  
code_r0x00010094:
  FUN_00010094();
LAB_00010028:
  iVar1 = switchD_00010056::default();
  if (iVar1 == -1) {
    return;
  }
  if (iVar1 == 0x68) {
    FUN_000100de(0);
    return;
  }
  switch(iVar1) {
  case 0x101:
    iVar1 = FUN_000100c6(*unaff_r8);
    if (-1 < iVar1) {
      FUN_000100d0();
      goto LAB_00010028;
    }
    break;
  case 0x102:
    iVar1 = FUN_000100b2(*unaff_r8);
    if (iVar1 < 0) goto LAB_00010108;
    FUN_000100bc();
    goto LAB_00010028;
  case 0x103:
    iVar1 = FUN_0001009e(*unaff_r8);
    if (iVar1 < 0) goto LAB_00010118;
    FUN_000100a8();
    goto LAB_00010028;
  case 0x104:
    goto switchD_00010056_caseD_104;
  case 0x105:
    iVar1 = FUN_00010078(*unaff_r8);
    if (iVar1 < 0) goto LAB_00010128;
    FUN_00010082();
    goto LAB_00010028;
  case 0x106:
    iVar1 = FUN_00010064(*unaff_r8);
    if (-1 < iVar1) {
      FUN_0001006e();
      goto LAB_00010028;
    }
    iVar1 = FUN_000100f4(iVar1,0,*unaff_r8);
    break;
  default:
    goto LAB_00010028;
  }
  iVar1 = FUN_00010104(iVar1,0,*unaff_r8);
LAB_00010108:
  iVar1 = FUN_00010114(iVar1,0,*unaff_r8);
LAB_00010118:
  iVar1 = FUN_00010124(iVar1,0,*unaff_r8);
LAB_00010128:
  uVar3 = FUN_00010134(iVar1,0,*unaff_r8);
  goto LAB_0001015c;
switchD_00010056_caseD_104:
  FUN_0001008c(*unaff_r8);
  goto code_r0x00010094;
LAB_0001015c:
  uStack_24 = 0;
  iVar1 = FUN_00010170((int)((ulonglong)uVar3 >> 0x20),extraout_r2,0,0x80,&uStack_24);
  if (iVar1 == -1) goto LAB_00010196;
  if (iVar1 == 0x101) {
    uVar2 = FUN_000101b2(uRam00000000);
    FUN_000101ba((int)uVar3,uVar2);
    goto LAB_0001015c;
  }
  if (iVar1 == 0x102) {
    uVar2 = FUN_000101a0(uRam00000000);
    FUN_000101a8((int)uVar3,uVar2);
  }
  else if (iVar1 == 0x68) {
    FUN_00010192(0);
LAB_00010196:
                    /* WARNING: Could not recover jumptable at 0x00010198. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(FUN_00010134 + 5))();
    return;
  }
  goto LAB_0001015c;
}



/* FUNCTION FUN_0001009e @ 0001009e */

void FUN_0001009e(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 extraout_r2;
  undefined4 *unaff_r8;
  undefined8 uVar3;
  undefined4 uStack_24;
  
code_r0x0001009e:
  iVar1 = FUN_0001009e(param_1);
  if (-1 < iVar1) {
    FUN_000100a8();
LAB_00010028:
    iVar1 = switchD_00010056::default();
    if (iVar1 == -1) {
      return;
    }
    if (iVar1 == 0x68) {
      FUN_000100de(0);
      return;
    }
    switch(iVar1) {
    case 0x101:
      iVar1 = FUN_000100c6(*unaff_r8);
      if (-1 < iVar1) {
        FUN_000100d0();
        goto LAB_00010028;
      }
      break;
    case 0x102:
      iVar1 = FUN_000100b2(*unaff_r8);
      if (iVar1 < 0) goto LAB_00010108;
      FUN_000100bc();
      goto LAB_00010028;
    case 0x103:
      goto switchD_00010056_caseD_103;
    case 0x104:
      FUN_0001008c(*unaff_r8);
      FUN_00010094();
      goto LAB_00010028;
    case 0x105:
      iVar1 = FUN_00010078(*unaff_r8);
      if (iVar1 < 0) goto LAB_00010128;
      FUN_00010082();
      goto LAB_00010028;
    case 0x106:
      iVar1 = FUN_00010064(*unaff_r8);
      if (-1 < iVar1) {
        FUN_0001006e();
        goto LAB_00010028;
      }
      iVar1 = FUN_000100f4(iVar1,0,*unaff_r8);
      break;
    default:
      goto LAB_00010028;
    }
    iVar1 = FUN_00010104(iVar1,0,*unaff_r8);
LAB_00010108:
    iVar1 = FUN_00010114(iVar1,0,*unaff_r8);
  }
  iVar1 = FUN_00010124(iVar1,0,*unaff_r8);
LAB_00010128:
  uVar3 = FUN_00010134(iVar1,0,*unaff_r8);
  do {
    while( true ) {
      while( true ) {
        uStack_24 = 0;
        iVar1 = FUN_00010170((int)((ulonglong)uVar3 >> 0x20),extraout_r2,0,0x80,&uStack_24);
        if (iVar1 == -1) goto LAB_00010196;
        if (iVar1 != 0x101) break;
        uVar2 = FUN_000101b2(uRam00000000);
        FUN_000101ba((int)uVar3,uVar2);
      }
      if (iVar1 != 0x102) break;
      uVar2 = FUN_000101a0(uRam00000000);
      FUN_000101a8((int)uVar3,uVar2);
    }
  } while (iVar1 != 0x68);
  FUN_00010192(0);
LAB_00010196:
                    /* WARNING: Could not recover jumptable at 0x00010198. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(FUN_00010134 + 5))();
  return;
switchD_00010056_caseD_103:
  param_1 = *unaff_r8;
  goto code_r0x0001009e;
}



/* FUNCTION FUN_000100a8 @ 000100a8 */

void FUN_000100a8(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 extraout_r2;
  undefined4 *unaff_r8;
  undefined8 uVar3;
  undefined4 uStack_24;
  
code_r0x000100a8:
  FUN_000100a8();
LAB_00010028:
  iVar1 = switchD_00010056::default();
  if (iVar1 == -1) {
    return;
  }
  if (iVar1 == 0x68) {
    FUN_000100de(0);
    return;
  }
  switch(iVar1) {
  case 0x101:
    iVar1 = FUN_000100c6(*unaff_r8);
    if (-1 < iVar1) {
      FUN_000100d0();
      goto LAB_00010028;
    }
    break;
  case 0x102:
    iVar1 = FUN_000100b2(*unaff_r8);
    if (iVar1 < 0) goto LAB_00010108;
    FUN_000100bc();
    goto LAB_00010028;
  case 0x103:
    goto switchD_00010056_caseD_103;
  case 0x104:
    FUN_0001008c(*unaff_r8);
    FUN_00010094();
    goto LAB_00010028;
  case 0x105:
    iVar1 = FUN_00010078(*unaff_r8);
    if (iVar1 < 0) goto LAB_00010128;
    FUN_00010082();
    goto LAB_00010028;
  case 0x106:
    iVar1 = FUN_00010064(*unaff_r8);
    if (-1 < iVar1) {
      FUN_0001006e();
      goto LAB_00010028;
    }
    iVar1 = FUN_000100f4(iVar1,0,*unaff_r8);
    break;
  default:
    goto LAB_00010028;
  }
  iVar1 = FUN_00010104(iVar1,0,*unaff_r8);
LAB_00010108:
  iVar1 = FUN_00010114(iVar1,0,*unaff_r8);
  goto LAB_00010118;
switchD_00010056_caseD_103:
  iVar1 = FUN_0001009e(*unaff_r8);
  if (iVar1 < 0) goto LAB_00010118;
  goto code_r0x000100a8;
LAB_00010118:
  iVar1 = FUN_00010124(iVar1,0,*unaff_r8);
LAB_00010128:
  uVar3 = FUN_00010134(iVar1,0,*unaff_r8);
  do {
    while( true ) {
      while( true ) {
        uStack_24 = 0;
        iVar1 = FUN_00010170((int)((ulonglong)uVar3 >> 0x20),extraout_r2,0,0x80,&uStack_24);
        if (iVar1 == -1) goto LAB_00010196;
        if (iVar1 != 0x101) break;
        uVar2 = FUN_000101b2(uRam00000000);
        FUN_000101ba((int)uVar3,uVar2);
      }
      if (iVar1 != 0x102) break;
      uVar2 = FUN_000101a0(uRam00000000);
      FUN_000101a8((int)uVar3,uVar2);
    }
  } while (iVar1 != 0x68);
  FUN_00010192(0);
LAB_00010196:
                    /* WARNING: Could not recover jumptable at 0x00010198. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(FUN_00010134 + 5))();
  return;
}



/* FUNCTION FUN_000100b2 @ 000100b2 */

void FUN_000100b2(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 extraout_r2;
  undefined4 *unaff_r8;
  undefined8 uVar3;
  undefined4 uStack_24;
  
code_r0x000100b2:
  iVar1 = FUN_000100b2(param_1);
  if (-1 < iVar1) {
    FUN_000100bc();
LAB_00010028:
    iVar1 = switchD_00010056::default();
    if (iVar1 == -1) {
      return;
    }
    if (iVar1 == 0x68) {
      FUN_000100de(0);
      return;
    }
    switch(iVar1) {
    case 0x101:
      iVar1 = FUN_000100c6(*unaff_r8);
      if (-1 < iVar1) {
        FUN_000100d0();
        goto LAB_00010028;
      }
      break;
    case 0x102:
      goto switchD_00010056_caseD_102;
    case 0x103:
      iVar1 = FUN_0001009e(*unaff_r8);
      if (iVar1 < 0) goto LAB_00010118;
      FUN_000100a8();
      goto LAB_00010028;
    case 0x104:
      FUN_0001008c(*unaff_r8);
      FUN_00010094();
      goto LAB_00010028;
    case 0x105:
      iVar1 = FUN_00010078(*unaff_r8);
      if (iVar1 < 0) goto LAB_00010128;
      FUN_00010082();
      goto LAB_00010028;
    case 0x106:
      iVar1 = FUN_00010064(*unaff_r8);
      if (-1 < iVar1) {
        FUN_0001006e();
        goto LAB_00010028;
      }
      iVar1 = FUN_000100f4(iVar1,0,*unaff_r8);
      break;
    default:
      goto LAB_00010028;
    }
    iVar1 = FUN_00010104(iVar1,0,*unaff_r8);
  }
  iVar1 = FUN_00010114(iVar1,0,*unaff_r8);
LAB_00010118:
  iVar1 = FUN_00010124(iVar1,0,*unaff_r8);
LAB_00010128:
  uVar3 = FUN_00010134(iVar1,0,*unaff_r8);
  do {
    while( true ) {
      while( true ) {
        uStack_24 = 0;
        iVar1 = FUN_00010170((int)((ulonglong)uVar3 >> 0x20),extraout_r2,0,0x80,&uStack_24);
        if (iVar1 == -1) goto LAB_00010196;
        if (iVar1 != 0x101) break;
        uVar2 = FUN_000101b2(uRam00000000);
        FUN_000101ba((int)uVar3,uVar2);
      }
      if (iVar1 != 0x102) break;
      uVar2 = FUN_000101a0(uRam00000000);
      FUN_000101a8((int)uVar3,uVar2);
    }
  } while (iVar1 != 0x68);
  FUN_00010192(0);
LAB_00010196:
                    /* WARNING: Could not recover jumptable at 0x00010198. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(FUN_00010134 + 5))();
  return;
switchD_00010056_caseD_102:
  param_1 = *unaff_r8;
  goto code_r0x000100b2;
}



/* FUNCTION FUN_000100bc @ 000100bc */

void FUN_000100bc(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 extraout_r2;
  undefined4 *unaff_r8;
  undefined8 uVar3;
  undefined4 uStack_24;
  
code_r0x000100bc:
  FUN_000100bc();
LAB_00010028:
  iVar1 = switchD_00010056::default();
  if (iVar1 == -1) {
    return;
  }
  if (iVar1 == 0x68) {
    FUN_000100de(0);
    return;
  }
  switch(iVar1) {
  case 0x101:
    iVar1 = FUN_000100c6(*unaff_r8);
    if (-1 < iVar1) {
      FUN_000100d0();
      goto LAB_00010028;
    }
    break;
  case 0x102:
    goto switchD_00010056_caseD_102;
  case 0x103:
    iVar1 = FUN_0001009e(*unaff_r8);
    if (iVar1 < 0) goto LAB_00010118;
    FUN_000100a8();
    goto LAB_00010028;
  case 0x104:
    FUN_0001008c(*unaff_r8);
    FUN_00010094();
    goto LAB_00010028;
  case 0x105:
    iVar1 = FUN_00010078(*unaff_r8);
    if (iVar1 < 0) goto LAB_00010128;
    FUN_00010082();
    goto LAB_00010028;
  case 0x106:
    iVar1 = FUN_00010064(*unaff_r8);
    if (-1 < iVar1) {
      FUN_0001006e();
      goto LAB_00010028;
    }
    iVar1 = FUN_000100f4(iVar1,0,*unaff_r8);
    break;
  default:
    goto LAB_00010028;
  }
  iVar1 = FUN_00010104(iVar1,0,*unaff_r8);
  goto LAB_00010108;
switchD_00010056_caseD_102:
  iVar1 = FUN_000100b2(*unaff_r8);
  if (iVar1 < 0) goto LAB_00010108;
  goto code_r0x000100bc;
LAB_00010108:
  iVar1 = FUN_00010114(iVar1,0,*unaff_r8);
LAB_00010118:
  iVar1 = FUN_00010124(iVar1,0,*unaff_r8);
LAB_00010128:
  uVar3 = FUN_00010134(iVar1,0,*unaff_r8);
  do {
    while( true ) {
      while( true ) {
        uStack_24 = 0;
        iVar1 = FUN_00010170((int)((ulonglong)uVar3 >> 0x20),extraout_r2,0,0x80,&uStack_24);
        if (iVar1 == -1) goto LAB_00010196;
        if (iVar1 != 0x101) break;
        uVar2 = FUN_000101b2(uRam00000000);
        FUN_000101ba((int)uVar3,uVar2);
      }
      if (iVar1 != 0x102) break;
      uVar2 = FUN_000101a0(uRam00000000);
      FUN_000101a8((int)uVar3,uVar2);
    }
  } while (iVar1 != 0x68);
  FUN_00010192(0);
LAB_00010196:
                    /* WARNING: Could not recover jumptable at 0x00010198. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(FUN_00010134 + 5))();
  return;
}



/* FUNCTION FUN_000100c6 @ 000100c6 */

void FUN_000100c6(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 extraout_r2;
  undefined4 *unaff_r8;
  undefined8 uVar3;
  undefined4 uStack_24;
  
code_r0x000100c6:
  iVar1 = FUN_000100c6(param_1);
  if (-1 < iVar1) {
    FUN_000100d0();
    do {
      iVar1 = switchD_00010056::default();
      if (iVar1 == -1) {
        return;
      }
      if (iVar1 == 0x68) {
        FUN_000100de(0);
        return;
      }
      switch(iVar1) {
      case 0x101:
        goto switchD_00010056_caseD_101;
      case 0x102:
        iVar1 = FUN_000100b2(*unaff_r8);
        if (iVar1 < 0) goto LAB_00010108;
        FUN_000100bc();
        break;
      case 0x103:
        iVar1 = FUN_0001009e(*unaff_r8);
        if (iVar1 < 0) goto LAB_00010118;
        FUN_000100a8();
        break;
      case 0x104:
        FUN_0001008c(*unaff_r8);
        FUN_00010094();
        break;
      case 0x105:
        iVar1 = FUN_00010078(*unaff_r8);
        if (iVar1 < 0) goto LAB_00010128;
        FUN_00010082();
        break;
      case 0x106:
        iVar1 = FUN_00010064(*unaff_r8);
        if (iVar1 < 0) {
          iVar1 = FUN_000100f4(iVar1,0,*unaff_r8);
          goto LAB_000100f8;
        }
        FUN_0001006e();
      }
    } while( true );
  }
LAB_000100f8:
  iVar1 = FUN_00010104(iVar1,0,*unaff_r8);
LAB_00010108:
  iVar1 = FUN_00010114(iVar1,0,*unaff_r8);
LAB_00010118:
  iVar1 = FUN_00010124(iVar1,0,*unaff_r8);
LAB_00010128:
  uVar3 = FUN_00010134(iVar1,0,*unaff_r8);
  do {
    while( true ) {
      while( true ) {
        uStack_24 = 0;
        iVar1 = FUN_00010170((int)((ulonglong)uVar3 >> 0x20),extraout_r2,0,0x80,&uStack_24);
        if (iVar1 == -1) goto LAB_00010196;
        if (iVar1 != 0x101) break;
        uVar2 = FUN_000101b2(uRam00000000);
        FUN_000101ba((int)uVar3,uVar2);
      }
      if (iVar1 != 0x102) break;
      uVar2 = FUN_000101a0(uRam00000000);
      FUN_000101a8((int)uVar3,uVar2);
    }
  } while (iVar1 != 0x68);
  FUN_00010192(0);
LAB_00010196:
                    /* WARNING: Could not recover jumptable at 0x00010198. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(FUN_00010134 + 5))();
  return;
switchD_00010056_caseD_101:
  param_1 = *unaff_r8;
  goto code_r0x000100c6;
}



/* FUNCTION FUN_000100d0 @ 000100d0 */

void FUN_000100d0(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 extraout_r2;
  undefined4 *unaff_r8;
  undefined8 uVar3;
  undefined4 uStack_24;
  
code_r0x000100d0:
  FUN_000100d0();
  do {
    iVar1 = switchD_00010056::default();
    if (iVar1 == -1) {
      return;
    }
    if (iVar1 == 0x68) {
      FUN_000100de(0);
      return;
    }
    switch(iVar1) {
    case 0x101:
      goto switchD_00010056_caseD_101;
    case 0x102:
      iVar1 = FUN_000100b2(*unaff_r8);
      if (iVar1 < 0) goto LAB_00010108;
      FUN_000100bc();
      break;
    case 0x103:
      iVar1 = FUN_0001009e(*unaff_r8);
      if (iVar1 < 0) goto LAB_00010118;
      FUN_000100a8();
      break;
    case 0x104:
      FUN_0001008c(*unaff_r8);
      FUN_00010094();
      break;
    case 0x105:
      iVar1 = FUN_00010078(*unaff_r8);
      if (iVar1 < 0) goto LAB_00010128;
      FUN_00010082();
      break;
    case 0x106:
      iVar1 = FUN_00010064(*unaff_r8);
      if (iVar1 < 0) {
        iVar1 = FUN_000100f4(iVar1,0,*unaff_r8);
        goto LAB_000100f8;
      }
      FUN_0001006e();
    }
  } while( true );
switchD_00010056_caseD_101:
  iVar1 = FUN_000100c6(*unaff_r8);
  if (iVar1 < 0) goto LAB_000100f8;
  goto code_r0x000100d0;
LAB_000100f8:
  iVar1 = FUN_00010104(iVar1,0,*unaff_r8);
LAB_00010108:
  iVar1 = FUN_00010114(iVar1,0,*unaff_r8);
LAB_00010118:
  iVar1 = FUN_00010124(iVar1,0,*unaff_r8);
LAB_00010128:
  uVar3 = FUN_00010134(iVar1,0,*unaff_r8);
  do {
    while( true ) {
      while( true ) {
        uStack_24 = 0;
        iVar1 = FUN_00010170((int)((ulonglong)uVar3 >> 0x20),extraout_r2,0,0x80,&uStack_24);
        if (iVar1 == -1) goto LAB_00010196;
        if (iVar1 != 0x101) break;
        uVar2 = FUN_000101b2(uRam00000000);
        FUN_000101ba((int)uVar3,uVar2);
      }
      if (iVar1 != 0x102) break;
      uVar2 = FUN_000101a0(uRam00000000);
      FUN_000101a8((int)uVar3,uVar2);
    }
  } while (iVar1 != 0x68);
  FUN_00010192(0);
LAB_00010196:
                    /* WARNING: Could not recover jumptable at 0x00010198. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(FUN_00010134 + 5))();
  return;
}



/* FUNCTION FUN_000100de @ 000100de */

void FUN_000100de(void)

{
  FUN_000100de();
  return;
}



/* FUNCTION FUN_000100f4 @ 000100f4 */

void FUN_000100f4(void)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 extraout_r2;
  undefined4 *unaff_r8;
  undefined8 uVar3;
  undefined4 uStack_24;
  
  uVar1 = FUN_000100f4();
  uVar1 = FUN_00010104(uVar1,0,*unaff_r8);
  uVar1 = FUN_00010114(uVar1,0,*unaff_r8);
  uVar1 = FUN_00010124(uVar1,0,*unaff_r8);
  uVar3 = FUN_00010134(uVar1,0,*unaff_r8);
  do {
    while( true ) {
      while( true ) {
        uStack_24 = 0;
        iVar2 = FUN_00010170((int)((ulonglong)uVar3 >> 0x20),extraout_r2,0,0x80,&uStack_24);
        if (iVar2 == -1) goto LAB_00010196;
        if (iVar2 != 0x101) break;
        uVar1 = FUN_000101b2(uRam00000000);
        FUN_000101ba((int)uVar3,uVar1);
      }
      if (iVar2 != 0x102) break;
      uVar1 = FUN_000101a0(uRam00000000);
      FUN_000101a8((int)uVar3,uVar1);
    }
  } while (iVar2 != 0x68);
  FUN_00010192(0);
LAB_00010196:
                    /* WARNING: Could not recover jumptable at 0x00010198. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(FUN_00010134 + 5))();
  return;
}



/* FUNCTION FUN_00010104 @ 00010104 */

void FUN_00010104(void)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 extraout_r2;
  undefined4 *unaff_r8;
  undefined8 uVar3;
  undefined4 uStack_24;
  
  uVar1 = FUN_00010104();
  uVar1 = FUN_00010114(uVar1,0,*unaff_r8);
  uVar1 = FUN_00010124(uVar1,0,*unaff_r8);
  uVar3 = FUN_00010134(uVar1,0,*unaff_r8);
  do {
    while( true ) {
      while( true ) {
        uStack_24 = 0;
        iVar2 = FUN_00010170((int)((ulonglong)uVar3 >> 0x20),extraout_r2,0,0x80,&uStack_24);
        if (iVar2 == -1) goto LAB_00010196;
        if (iVar2 != 0x101) break;
        uVar1 = FUN_000101b2(uRam00000000);
        FUN_000101ba((int)uVar3,uVar1);
      }
      if (iVar2 != 0x102) break;
      uVar1 = FUN_000101a0(uRam00000000);
      FUN_000101a8((int)uVar3,uVar1);
    }
  } while (iVar2 != 0x68);
  FUN_00010192(0);
LAB_00010196:
                    /* WARNING: Could not recover jumptable at 0x00010198. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(FUN_00010134 + 5))();
  return;
}



/* FUNCTION FUN_00010114 @ 00010114 */

void FUN_00010114(void)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 extraout_r2;
  undefined4 *unaff_r8;
  undefined8 uVar3;
  undefined4 uStack_24;
  
  uVar1 = FUN_00010114();
  uVar1 = FUN_00010124(uVar1,0,*unaff_r8);
  uVar3 = FUN_00010134(uVar1,0,*unaff_r8);
  do {
    while( true ) {
      while( true ) {
        uStack_24 = 0;
        iVar2 = FUN_00010170((int)((ulonglong)uVar3 >> 0x20),extraout_r2,0,0x80,&uStack_24);
        if (iVar2 == -1) goto LAB_00010196;
        if (iVar2 != 0x101) break;
        uVar1 = FUN_000101b2(uRam00000000);
        FUN_000101ba((int)uVar3,uVar1);
      }
      if (iVar2 != 0x102) break;
      uVar1 = FUN_000101a0(uRam00000000);
      FUN_000101a8((int)uVar3,uVar1);
    }
  } while (iVar2 != 0x68);
  FUN_00010192(0);
LAB_00010196:
                    /* WARNING: Could not recover jumptable at 0x00010198. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(FUN_00010134 + 5))();
  return;
}



/* FUNCTION FUN_00010124 @ 00010124 */

void FUN_00010124(void)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 extraout_r2;
  undefined4 *unaff_r8;
  undefined8 uVar3;
  undefined4 uStack_24;
  
  uVar1 = FUN_00010124();
  uVar3 = FUN_00010134(uVar1,0,*unaff_r8);
  do {
    while( true ) {
      while( true ) {
        uStack_24 = 0;
        iVar2 = FUN_00010170((int)((ulonglong)uVar3 >> 0x20),extraout_r2,0,0x80,&uStack_24);
        if (iVar2 == -1) goto LAB_00010196;
        if (iVar2 != 0x101) break;
        uVar1 = FUN_000101b2(uRam00000000);
        FUN_000101ba((int)uVar3,uVar1);
      }
      if (iVar2 != 0x102) break;
      uVar1 = FUN_000101a0(uRam00000000);
      FUN_000101a8((int)uVar3,uVar1);
    }
  } while (iVar2 != 0x68);
  FUN_00010192(0);
LAB_00010196:
                    /* WARNING: Could not recover jumptable at 0x00010198. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(FUN_00010134 + 5))();
  return;
}



/* FUNCTION FUN_00010134 @ 00010134 */

void FUN_00010134(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 extraout_r2;
  undefined8 uVar3;
  undefined4 local_24;
  
  uVar3 = FUN_00010134();
  do {
    while( true ) {
      while( true ) {
        local_24 = 0;
        iVar1 = FUN_00010170((int)((ulonglong)uVar3 >> 0x20),extraout_r2,0,0x80,&local_24);
        if (iVar1 == -1) goto LAB_00010196;
        if (iVar1 != 0x101) break;
        uVar2 = FUN_000101b2(uRam00000000);
        FUN_000101ba((int)uVar3,uVar2);
      }
      if (iVar1 != 0x102) break;
      uVar2 = FUN_000101a0(uRam00000000);
      FUN_000101a8((int)uVar3,uVar2);
    }
  } while (iVar1 != 0x68);
  FUN_00010192(0);
LAB_00010196:
                    /* WARNING: Could not recover jumptable at 0x00010198. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(FUN_00010134 + 5))();
  return;
}



/* FUNCTION FUN_00010170 @ 00010170 */

void FUN_00010170(void)

{
  int iVar1;
  undefined4 *unaff_r8;
  code *UNRECOVERED_JUMPTABLE;
  
  do {
    while( true ) {
      while( true ) {
        iVar1 = FUN_00010170();
        if (iVar1 == -1) goto LAB_00010196;
        if (iVar1 != 0x101) break;
        FUN_000101b2(*unaff_r8);
        FUN_000101ba();
      }
      if (iVar1 != 0x102) break;
      FUN_000101a0(*unaff_r8);
      FUN_000101a8();
    }
  } while (iVar1 != 0x68);
  FUN_00010192(0);
LAB_00010196:
                    /* WARNING: Could not recover jumptable at 0x00010198. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}



/* FUNCTION FUN_00010192 @ 00010192 */

void FUN_00010192(void)

{
  code *UNRECOVERED_JUMPTABLE;
  
  FUN_00010192();
                    /* WARNING: Could not recover jumptable at 0x00010198. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}



/* FUNCTION FUN_000101a0 @ 000101a0 */

void FUN_000101a0(undefined4 param_1)

{
  int iVar1;
  undefined4 *unaff_r8;
  code *UNRECOVERED_JUMPTABLE;
  
  do {
    FUN_000101a0(param_1);
    FUN_000101a8();
LAB_0001015c:
    iVar1 = FUN_00010170();
    if (iVar1 == -1) {
LAB_00010196:
                    /* WARNING: Could not recover jumptable at 0x00010198. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*UNRECOVERED_JUMPTABLE)();
      return;
    }
    if (iVar1 == 0x101) {
      FUN_000101b2(*unaff_r8);
      FUN_000101ba();
      goto LAB_0001015c;
    }
    if (iVar1 != 0x102) {
      if (iVar1 == 0x68) {
        FUN_00010192(0);
        goto LAB_00010196;
      }
      goto LAB_0001015c;
    }
    param_1 = *unaff_r8;
  } while( true );
}



/* FUNCTION FUN_000101a8 @ 000101a8 */

void FUN_000101a8(void)

{
  int iVar1;
  undefined4 *unaff_r8;
  code *UNRECOVERED_JUMPTABLE;
  
  do {
    FUN_000101a8();
LAB_0001015c:
    iVar1 = FUN_00010170();
    if (iVar1 == -1) {
LAB_00010196:
                    /* WARNING: Could not recover jumptable at 0x00010198. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*UNRECOVERED_JUMPTABLE)();
      return;
    }
    if (iVar1 == 0x101) {
      FUN_000101b2(*unaff_r8);
      FUN_000101ba();
      goto LAB_0001015c;
    }
    if (iVar1 != 0x102) {
      if (iVar1 == 0x68) {
        FUN_00010192(0);
        goto LAB_00010196;
      }
      goto LAB_0001015c;
    }
    FUN_000101a0(*unaff_r8);
  } while( true );
}



/* FUNCTION FUN_000101b2 @ 000101b2 */

void FUN_000101b2(undefined4 param_1)

{
  int iVar1;
  undefined4 *unaff_r8;
  code *UNRECOVERED_JUMPTABLE;
  
  do {
    FUN_000101b2(param_1);
    FUN_000101ba();
LAB_0001015c:
    iVar1 = FUN_00010170();
    if (iVar1 == -1) {
LAB_00010196:
                    /* WARNING: Could not recover jumptable at 0x00010198. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*UNRECOVERED_JUMPTABLE)();
      return;
    }
    if (iVar1 != 0x101) {
      if (iVar1 == 0x102) {
        FUN_000101a0(*unaff_r8);
        FUN_000101a8();
      }
      else if (iVar1 == 0x68) {
        FUN_00010192(0);
        goto LAB_00010196;
      }
      goto LAB_0001015c;
    }
    param_1 = *unaff_r8;
  } while( true );
}



/* FUNCTION FUN_000101ba @ 000101ba */

void FUN_000101ba(void)

{
  int iVar1;
  undefined4 *unaff_r8;
  code *UNRECOVERED_JUMPTABLE;
  
  do {
    FUN_000101ba();
LAB_0001015c:
    iVar1 = FUN_00010170();
    if (iVar1 == -1) {
LAB_00010196:
                    /* WARNING: Could not recover jumptable at 0x00010198. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*UNRECOVERED_JUMPTABLE)();
      return;
    }
    if (iVar1 != 0x101) {
      if (iVar1 == 0x102) {
        FUN_000101a0(*unaff_r8);
        FUN_000101a8();
      }
      else if (iVar1 == 0x68) {
        FUN_00010192(0);
        goto LAB_00010196;
      }
      goto LAB_0001015c;
    }
    FUN_000101b2(*unaff_r8);
  } while( true );
}


