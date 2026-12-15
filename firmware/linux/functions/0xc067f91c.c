// 功能：/proc/net/fib_trie行输出：打印前缀地址与长度、scope/link标记，以及节点上各fib_alias的目标/网关/设备信息。
// 名称：fib_trie_seq_show
// 地址：0xc067f91c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc067f9d2) */

undefined4 fib_trie_seq_show(int param_1,uint *param_2)

{
  byte bVar1;
  uint uVar2;
  uint *puVar3;
  uint uVar4;
  int iVar5;
  char *param0;
  uint *puVar6;
  undefined4 *puVar7;
  bool bVar8;
  uint uStack_6c;
  char acStack_68 [32];
  uint auStack_48 [9];

  puVar7 = *(undefined4 **)(param_1 + 0x48);
  if (0x1f < *(byte *)(param_2[-1] + 4)) {
    fib_table_print(param_1,*puVar7);
  }
  uVar4 = (uint)*(byte *)((int)param_2 + 5);
  if (uVar4 == 0) {
    iVar5 = puVar7[3];
    uVar4 = *param_2;
    uStack_6c = uVar4 << 0x18 | (uVar4 >> 8 & 0xff) << 0x10 | (uVar4 >> 0x10 & 0xff) << 8 |
                uVar4 >> 0x18;
    if (0 < iVar5) {
      do {
        iVar5 = iVar5 + -1;
        seq_puts(param_1,&DAT_c0758ddc);
      } while (iVar5 != 0);
    }
    seq_printf(param_1,"  |-- %pI4\n",&uStack_6c);
    puVar6 = (uint *)param_2[2];
    if (puVar6 != (uint *)0x0) {
      do {
        iVar5 = puVar7[3];
        if (0 < puVar7[3] + 1) {
          do {
            seq_puts(param_1,&DAT_c0758ddc);
            bVar8 = iVar5 != 0;
            iVar5 = iVar5 + -1;
          } while (bVar8);
        }
        bVar1 = *(byte *)((int)puVar6 + 0xf);
        uVar4 = (uint)*(byte *)(puVar6[2] + 0x22);
        if (uVar4 == 0xfd) {
          param0 = "link";
LAB_c067fa38:
          uVar4 = (uint)*(byte *)((int)puVar6 + 0xd);
          if (0xb < uVar4) goto LAB_c067fa90;
LAB_c067fa3e:
          puVar3 = (uint *)(&PTR_s_UNSPEC_c06fa1b8)[uVar4];
          if (puVar3 == (uint *)0x0) goto LAB_c067fa90;
        }
        else {
          if (uVar4 < 0xfe) {
            param0 = "universe";
            if (uVar4 != 0) {
              if (uVar4 == 200) {
                param0 = "site";
              }
              else {
                param0 = acStack_68;
                snprintf(param0,0x20,"scope=%d",uVar4);
              }
            }
            goto LAB_c067fa38;
          }
          param0 = "host";
          if (uVar4 != 0xfe) {
            param0 = "nowhere";
          }
          uVar4 = (uint)*(byte *)((int)puVar6 + 0xd);
          if (uVar4 < 0xc) goto LAB_c067fa3e;
LAB_c067fa90:
          snprintf((char *)auStack_48,0x20,"type %u",uVar4);
          puVar3 = auStack_48;
        }
        seq_printf(param_1,"  /%zu %s %s",0x20 - (uint)bVar1,param0,puVar3);
        if ((char)puVar6[3] != '\0') {
          seq_printf(param_1," tos=%d");
        }
        seq_putc(param_1,10);
        puVar6 = (uint *)*puVar6;
        if (puVar6 == (uint *)0x0) {
          return 0;
        }
      } while( true );
    }
  }
  else {
    uVar2 = *param_2;
    auStack_48[0] =
         uVar2 << 0x18 | (uVar2 >> 8 & 0xff) << 0x10 | (uVar2 >> 0x10 & 0xff) << 8 | uVar2 >> 0x18;
    iVar5 = puVar7[3] + -2;
    if (0 < puVar7[3] + -1) {
      do {
        seq_puts(param_1,&DAT_c0758ddc);
        bVar8 = 0 < iVar5;
        iVar5 = iVar5 + -1;
      } while (bVar8);
      uVar4 = (uint)*(byte *)((int)param_2 + 5);
    }
    seq_printf(param_1,"  +-- %pI4/%zu %u %u %u\n",auStack_48,
               (0x20 - (uint)(byte)param_2[1]) - uVar4,uVar4,param_2[-2],param_2[-3]);
  }
  return 0;
}
