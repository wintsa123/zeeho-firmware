// 功能：读取 sysctl 目录：grab_header 取得当前 header，先输出 . 与 ..，然后用 rb_first/first_usable_entry 在 ctl_dir 红黑树中遍历表项，按 dir_context pos 跳过已读项；符号链接项通过 sysctl_follow_link 解析目标后再 proc_sys_fill_cache 输出，普通项直接 proc_sys_fill_cache，逐步递增位置并释放表头引用，最后 sysctl_head_finish 返回 0。
// 名称：proc_sys_readdir
// 地址：0xc04cae7c
// 组件：Linux
// 反编译器：Ghidra 12.2

uint proc_sys_readdir(int param_1)

{
  uint uVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  uint uVar8;
  undefined8 uVar9;
  int *piStack_30;
  int aiStack_2c [2];

  uVar9 = grab_header(*(undefined4 *)(param_1 + 0x10));
  puVar2 = (undefined4 *)((ulonglong)uVar9 >> 0x20);
  uVar1 = (uint)uVar9;
  if (0xfffff000 < uVar1) {
    return uVar1;
  }
  iVar5 = puVar2[2];
  iVar6 = puVar2[3];
  if (iVar5 == 0 && iVar6 == 0) {
    iVar5 = (*(code *)*puVar2)(puVar2,".",1,(code *)*puVar2,iVar5,iVar6,
                               *(undefined4 *)(*(int *)(*(int *)(param_1 + 0xc) + 0x28) + 0x24),0,4)
    ;
    if (iVar5 != 0) goto LAB_c04caf0e;
    puVar2[2] = 1;
    puVar2[3] = 0;
LAB_c04caf4e:
    iVar5 = (*(code *)*puVar2)(puVar2,&DAT_c0755e34,2,(code *)*puVar2,1,0,
                               *(undefined4 *)
                                (*(int *)(*(int *)(*(int *)(param_1 + 0xc) + 0x10) + 0x28) + 0x24),0
                               ,4);
    if (iVar5 != 0) goto LAB_c04caf0e;
    puVar2[2] = 2;
    puVar2[3] = 0;
  }
  else if (iVar6 == 0 && iVar5 == 1) goto LAB_c04caf4e;
  rb_first(uVar1 + 0x2c);
  iVar5 = first_usable_entry();
  if (iVar5 != 0) {
    piVar7 = *(int **)(iVar5 + 0xc);
    iVar5 = (iVar5 - piVar7[9] >> 4) * 0x24 + *piVar7;
    if (piVar7 != (int *)0x0) {
      uVar8 = 2;
      do {
        iVar6 = puVar2[3];
        if ((int)(-(uint)(uVar8 < (uint)puVar2[2]) - iVar6) < 0 ==
            (SBORROW4(0,iVar6) != SBORROW4(-iVar6,(uint)(uVar8 < (uint)puVar2[2])))) {
          if ((*(ushort *)(iVar5 + 0xc) & 0xf000) == 0xa000) {
            piStack_30 = piVar7;
            aiStack_2c[0] = iVar5;
            if ((piVar7[4] == 0) && (piVar7[1] = piVar7[1] + 1, piVar7 < (int *)0xfffff001)) {
              if (((*(ushort *)(iVar5 + 0xc) & 0xf000) != 0xa000) ||
                 (iVar6 = sysctl_follow_link(&piStack_30,aiStack_2c,0xa000), iVar6 == 0)) {
                iVar6 = proc_sys_fill_cache(param_1,puVar2,piStack_30,aiStack_2c[0]);
                sysctl_head_finish(piStack_30);
                goto LAB_c04caf04;
              }
              sysctl_head_finish(piStack_30);
              goto LAB_c04caf8e;
            }
          }
          else {
            iVar6 = proc_sys_fill_cache(param_1,puVar2,piVar7,iVar5);
LAB_c04caf04:
            if (iVar6 != 0) {
LAB_c04caf8e:
              puVar2[2] = uVar8 + 1;
              puVar2[3] = 0;
              goto LAB_c04caf94;
            }
          }
          sysctl_head_finish(piVar7);
          break;
        }
LAB_c04caf94:
        iVar4 = *piVar7;
        iVar6 = piVar7[9];
        iVar3 = piVar7[1];
        piVar7[1] = iVar3 + -1;
        if (iVar3 + -1 == 0) {
          unuse_table_part_0(piVar7);
        }
        rb_next(iVar6 + (iVar5 - iVar4 >> 2) * -0x71c71c70);
        iVar5 = first_usable_entry();
        if (iVar5 == 0) break;
        piVar7 = *(int **)(iVar5 + 0xc);
        iVar5 = (iVar5 - piVar7[9] >> 4) * 0x24 + *piVar7;
        uVar8 = uVar8 + 1;
      } while (piVar7 != (int *)0x0);
    }
  }
LAB_c04caf0e:
  sysctl_head_finish(uVar1);
  return 0;
}
