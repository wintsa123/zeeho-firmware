/* Ghidra decompilation; not original vendor source. */
/* Program: fq_codel_la-fq_codel.o | Language: ARM:LE:32:v8 */

/* FUNCTION FUN_00010000 @ 00010000 */

void FUN_00010000(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_24;
  
  while( true ) {
    local_24 = 0;
    iVar1 = switchD_00010056::default(param_2,param_3,0,0,&local_24);
    if (iVar1 == -1) {
      return;
    }
    if (iVar1 == 0x68) break;
    switch(iVar1) {
    case 0x101:
      uVar2 = FUN_000100ac(uRam00000000);
      FUN_000100b4(param_1,uVar2);
      break;
    case 0x102:
      uVar2 = FUN_0001009a(uRam00000000);
      FUN_000100a2(param_1,uVar2);
      break;
    case 0x103:
      uVar2 = FUN_00010088(uRam00000000);
      FUN_00010090(param_1,uVar2);
      break;
    case 0x104:
      uVar2 = FUN_00010076(uRam00000000);
      FUN_0001007e(param_1,uVar2);
      break;
    case 0x105:
      uVar2 = FUN_00010064(uRam00000000);
      FUN_0001006c(param_1,uVar2);
    }
  }
  FUN_000100c2(0);
  return;
}



/* FUNCTION default @ 0001003c */

void switchD_00010056::default(void)

{
  int iVar1;
  undefined4 *unaff_r9;
  
  while( true ) {
    iVar1 = default();
    if (iVar1 == -1) {
      return;
    }
    if (iVar1 == 0x68) break;
    switch(iVar1) {
    case 0x101:
      FUN_000100ac(*unaff_r9);
      FUN_000100b4();
      break;
    case 0x102:
      FUN_0001009a(*unaff_r9);
      FUN_000100a2();
      break;
    case 0x103:
      FUN_00010088(*unaff_r9);
      FUN_00010090();
      break;
    case 0x104:
      FUN_00010076(*unaff_r9);
      FUN_0001007e();
      break;
    case 0x105:
      FUN_00010064(*unaff_r9);
      FUN_0001006c();
    }
  }
  FUN_000100c2(0);
  return;
}



/* FUNCTION FUN_00010064 @ 00010064 */

void FUN_00010064(undefined4 param_1)

{
  int iVar1;
  undefined4 *unaff_r9;
  
code_r0x00010064:
  FUN_00010064(param_1);
  FUN_0001006c();
  do {
    iVar1 = switchD_00010056::default();
    if (iVar1 == -1) {
      return;
    }
    if (iVar1 == 0x68) {
      FUN_000100c2(0);
      return;
    }
    switch(iVar1) {
    case 0x101:
      FUN_000100ac(*unaff_r9);
      FUN_000100b4();
      break;
    case 0x102:
      FUN_0001009a(*unaff_r9);
      FUN_000100a2();
      break;
    case 0x103:
      FUN_00010088(*unaff_r9);
      FUN_00010090();
      break;
    case 0x104:
      FUN_00010076(*unaff_r9);
      FUN_0001007e();
      break;
    case 0x105:
      goto switchD_00010056_caseD_105;
    }
  } while( true );
switchD_00010056_caseD_105:
  param_1 = *unaff_r9;
  goto code_r0x00010064;
}



/* FUNCTION FUN_0001006c @ 0001006c */

void FUN_0001006c(void)

{
  int iVar1;
  undefined4 *unaff_r9;
  
code_r0x0001006c:
  FUN_0001006c();
  do {
    iVar1 = switchD_00010056::default();
    if (iVar1 == -1) {
      return;
    }
    if (iVar1 == 0x68) {
      FUN_000100c2(0);
      return;
    }
    switch(iVar1) {
    case 0x101:
      FUN_000100ac(*unaff_r9);
      FUN_000100b4();
      break;
    case 0x102:
      FUN_0001009a(*unaff_r9);
      FUN_000100a2();
      break;
    case 0x103:
      FUN_00010088(*unaff_r9);
      FUN_00010090();
      break;
    case 0x104:
      FUN_00010076(*unaff_r9);
      FUN_0001007e();
      break;
    case 0x105:
      goto switchD_00010056_caseD_105;
    }
  } while( true );
switchD_00010056_caseD_105:
  FUN_00010064(*unaff_r9);
  goto code_r0x0001006c;
}



/* FUNCTION FUN_00010076 @ 00010076 */

void FUN_00010076(undefined4 param_1)

{
  int iVar1;
  undefined4 *unaff_r9;
  
code_r0x00010076:
  FUN_00010076(param_1);
  FUN_0001007e();
  do {
    iVar1 = switchD_00010056::default();
    if (iVar1 == -1) {
      return;
    }
    if (iVar1 == 0x68) {
      FUN_000100c2(0);
      return;
    }
    switch(iVar1) {
    case 0x101:
      FUN_000100ac(*unaff_r9);
      FUN_000100b4();
      break;
    case 0x102:
      FUN_0001009a(*unaff_r9);
      FUN_000100a2();
      break;
    case 0x103:
      FUN_00010088(*unaff_r9);
      FUN_00010090();
      break;
    case 0x104:
      goto switchD_00010056_caseD_104;
    case 0x105:
      FUN_00010064(*unaff_r9);
      FUN_0001006c();
    }
  } while( true );
switchD_00010056_caseD_104:
  param_1 = *unaff_r9;
  goto code_r0x00010076;
}



/* FUNCTION FUN_0001007e @ 0001007e */

void FUN_0001007e(void)

{
  int iVar1;
  undefined4 *unaff_r9;
  
code_r0x0001007e:
  FUN_0001007e();
  do {
    iVar1 = switchD_00010056::default();
    if (iVar1 == -1) {
      return;
    }
    if (iVar1 == 0x68) {
      FUN_000100c2(0);
      return;
    }
    switch(iVar1) {
    case 0x101:
      FUN_000100ac(*unaff_r9);
      FUN_000100b4();
      break;
    case 0x102:
      FUN_0001009a(*unaff_r9);
      FUN_000100a2();
      break;
    case 0x103:
      FUN_00010088(*unaff_r9);
      FUN_00010090();
      break;
    case 0x104:
      goto switchD_00010056_caseD_104;
    case 0x105:
      FUN_00010064(*unaff_r9);
      FUN_0001006c();
    }
  } while( true );
switchD_00010056_caseD_104:
  FUN_00010076(*unaff_r9);
  goto code_r0x0001007e;
}



/* FUNCTION FUN_00010088 @ 00010088 */

void FUN_00010088(undefined4 param_1)

{
  int iVar1;
  undefined4 *unaff_r9;
  
code_r0x00010088:
  FUN_00010088(param_1);
  FUN_00010090();
  do {
    iVar1 = switchD_00010056::default();
    if (iVar1 == -1) {
      return;
    }
    if (iVar1 == 0x68) {
      FUN_000100c2(0);
      return;
    }
    switch(iVar1) {
    case 0x101:
      FUN_000100ac(*unaff_r9);
      FUN_000100b4();
      break;
    case 0x102:
      FUN_0001009a(*unaff_r9);
      FUN_000100a2();
      break;
    case 0x103:
      goto switchD_00010056_caseD_103;
    case 0x104:
      FUN_00010076(*unaff_r9);
      FUN_0001007e();
      break;
    case 0x105:
      FUN_00010064(*unaff_r9);
      FUN_0001006c();
    }
  } while( true );
switchD_00010056_caseD_103:
  param_1 = *unaff_r9;
  goto code_r0x00010088;
}



/* FUNCTION FUN_00010090 @ 00010090 */

void FUN_00010090(void)

{
  int iVar1;
  undefined4 *unaff_r9;
  
code_r0x00010090:
  FUN_00010090();
  do {
    iVar1 = switchD_00010056::default();
    if (iVar1 == -1) {
      return;
    }
    if (iVar1 == 0x68) {
      FUN_000100c2(0);
      return;
    }
    switch(iVar1) {
    case 0x101:
      FUN_000100ac(*unaff_r9);
      FUN_000100b4();
      break;
    case 0x102:
      FUN_0001009a(*unaff_r9);
      FUN_000100a2();
      break;
    case 0x103:
      goto switchD_00010056_caseD_103;
    case 0x104:
      FUN_00010076(*unaff_r9);
      FUN_0001007e();
      break;
    case 0x105:
      FUN_00010064(*unaff_r9);
      FUN_0001006c();
    }
  } while( true );
switchD_00010056_caseD_103:
  FUN_00010088(*unaff_r9);
  goto code_r0x00010090;
}



/* FUNCTION FUN_0001009a @ 0001009a */

void FUN_0001009a(undefined4 param_1)

{
  int iVar1;
  undefined4 *unaff_r9;
  
code_r0x0001009a:
  FUN_0001009a(param_1);
  FUN_000100a2();
  do {
    iVar1 = switchD_00010056::default();
    if (iVar1 == -1) {
      return;
    }
    if (iVar1 == 0x68) {
      FUN_000100c2(0);
      return;
    }
    switch(iVar1) {
    case 0x101:
      FUN_000100ac(*unaff_r9);
      FUN_000100b4();
      break;
    case 0x102:
      goto switchD_00010056_caseD_102;
    case 0x103:
      FUN_00010088(*unaff_r9);
      FUN_00010090();
      break;
    case 0x104:
      FUN_00010076(*unaff_r9);
      FUN_0001007e();
      break;
    case 0x105:
      FUN_00010064(*unaff_r9);
      FUN_0001006c();
    }
  } while( true );
switchD_00010056_caseD_102:
  param_1 = *unaff_r9;
  goto code_r0x0001009a;
}



/* FUNCTION FUN_000100a2 @ 000100a2 */

void FUN_000100a2(void)

{
  int iVar1;
  undefined4 *unaff_r9;
  
code_r0x000100a2:
  FUN_000100a2();
  do {
    iVar1 = switchD_00010056::default();
    if (iVar1 == -1) {
      return;
    }
    if (iVar1 == 0x68) {
      FUN_000100c2(0);
      return;
    }
    switch(iVar1) {
    case 0x101:
      FUN_000100ac(*unaff_r9);
      FUN_000100b4();
      break;
    case 0x102:
      goto switchD_00010056_caseD_102;
    case 0x103:
      FUN_00010088(*unaff_r9);
      FUN_00010090();
      break;
    case 0x104:
      FUN_00010076(*unaff_r9);
      FUN_0001007e();
      break;
    case 0x105:
      FUN_00010064(*unaff_r9);
      FUN_0001006c();
    }
  } while( true );
switchD_00010056_caseD_102:
  FUN_0001009a(*unaff_r9);
  goto code_r0x000100a2;
}



/* FUNCTION FUN_000100ac @ 000100ac */

void FUN_000100ac(undefined4 param_1)

{
  int iVar1;
  undefined4 *unaff_r9;
  
code_r0x000100ac:
  FUN_000100ac(param_1);
  FUN_000100b4();
  do {
    iVar1 = switchD_00010056::default();
    if (iVar1 == -1) {
      return;
    }
    if (iVar1 == 0x68) {
      FUN_000100c2(0);
      return;
    }
    switch(iVar1) {
    case 0x101:
      goto switchD_00010056_caseD_101;
    case 0x102:
      FUN_0001009a(*unaff_r9);
      FUN_000100a2();
      break;
    case 0x103:
      FUN_00010088(*unaff_r9);
      FUN_00010090();
      break;
    case 0x104:
      FUN_00010076(*unaff_r9);
      FUN_0001007e();
      break;
    case 0x105:
      FUN_00010064(*unaff_r9);
      FUN_0001006c();
    }
  } while( true );
switchD_00010056_caseD_101:
  param_1 = *unaff_r9;
  goto code_r0x000100ac;
}



/* FUNCTION FUN_000100b4 @ 000100b4 */

void FUN_000100b4(void)

{
  int iVar1;
  undefined4 *unaff_r9;
  
code_r0x000100b4:
  FUN_000100b4();
  do {
    iVar1 = switchD_00010056::default();
    if (iVar1 == -1) {
      return;
    }
    if (iVar1 == 0x68) {
      FUN_000100c2(0);
      return;
    }
    switch(iVar1) {
    case 0x101:
      goto switchD_00010056_caseD_101;
    case 0x102:
      FUN_0001009a(*unaff_r9);
      FUN_000100a2();
      break;
    case 0x103:
      FUN_00010088(*unaff_r9);
      FUN_00010090();
      break;
    case 0x104:
      FUN_00010076(*unaff_r9);
      FUN_0001007e();
      break;
    case 0x105:
      FUN_00010064(*unaff_r9);
      FUN_0001006c();
    }
  } while( true );
switchD_00010056_caseD_101:
  FUN_000100ac(*unaff_r9);
  goto code_r0x000100b4;
}



/* FUNCTION FUN_000100c2 @ 000100c2 */

void FUN_000100c2(void)

{
  FUN_000100c2();
  return;
}


