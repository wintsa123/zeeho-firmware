// 功能：功能未能确认；可见对 early_print、dump_machine_table 的调用。
// 名称：setup_machine_tags
// 地址：0xc07dfd7e
// 组件：Linux
// 反编译器：Ghidra 12.2

int * setup_machine_tags(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  char *apcStack_1c [2];

  piVar4 = &DAT_c07f4890;
  apcStack_1c[0] = "root=/dev/blockrom8 init=/init";
  DAT_c07f70dc = 0;
  do {
    if (&UNK_c07f48f7 < piVar4) {
LAB_c07dfdca:
      piVar4 = (int *)0x0;
      early_print("\nError: unrecognized/unsupported machine ID (r1 = 0x%08x).\n\n",param_2);
      dump_machine_table();
LAB_c07dfde4:
      if (param_1 == 0) {
        if (piVar4[2] == 0) {
          piVar3 = &DAT_c07f70bc;
        }
        else {
          piVar3 = (int *)(piVar4[2] + -0x40000000);
        }
      }
      else {
        piVar3 = (int *)(param_1 + 0x7f000000);
      }
      if (piVar3[1] != 0x54410001) {
        early_print("Warning: Neither atags nor dtb found\n");
        piVar3 = &DAT_c07f70bc;
      }
      if ((code *)piVar4[0xe] != (code *)0x0) {
        (*(code *)piVar4[0xe])(piVar3,apcStack_1c);
      }
      if (piVar3[1] == 0x54410001) {
        iVar1 = memblock_phys_mem_size();
        if (iVar1 != 0) {
          for (piVar2 = piVar3; *piVar2 != 0; piVar2 = piVar2 + *piVar2) {
            if (piVar2[1] == 0x54410002) {
              piVar2[1] = 0;
            }
          }
        }
        for (; *piVar3 != 0; piVar3 = piVar3 + *piVar3) {
          for (piVar2 = &DAT_c07f48f8; piVar2 < &UNK_c07f4938; piVar2 = piVar2 + 2) {
            if (piVar3[1] == *piVar2) {
              (*(code *)piVar2[1])(piVar3);
              goto LAB_c07dfe6e;
            }
          }
          printk(&DAT_c0748ea8,piVar3[1]);
LAB_c07dfe6e:
        }
      }
      strlcpy(&DAT_c07f5010,apcStack_1c[0],0x800);
      return piVar4;
    }
    if (*piVar4 == param_2) {
      printk(&DAT_c0748e30,piVar4[1]);
      if (piVar4 != (int *)0x0) goto LAB_c07dfde4;
      goto LAB_c07dfdca;
    }
    piVar4 = piVar4 + 0x1a;
  } while( true );
}
