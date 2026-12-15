// 功能：注册 sysctl 表头到 ctl_dir 树：检查 parent/header 的注销标志（0xc0844bd0 永久根），计算所需空间并 __kmalloc 新 header，复制 ctl_table 名称数组并建立表项-inode 关联；通过 get_links 查找/建立父目录链接，按名称在父 ctl_dir 红黑树中查重并插入，递归注册子目录 header；重复时 printk 报警并用 erase_header/put_links/drop_sysctl_table/kfree 回滚，返回 0 或 -ENOMEM/-EEXIST/-EBUSY。
// 名称：insert_header
// 地址：0xc04caad8
// 组件：Linux
// 反编译器：Ghidra 12.2

int insert_header(int *param_1,int *param_2)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  size_t sVar4;
  size_t sVar5;
  int iVar6;
  int *piVar7;
  int *piVar8;
  size_t __n;
  int *piVar9;
  undefined4 *puVar10;
  int iVar11;
  char *__s;
  int *__dest;
  int iVar12;
  int *piVar13;
  char *pcVar14;
  undefined4 *puVar15;
  int iVar16;
  bool bVar17;
  undefined4 uStack_34;

  uStack_34 = 0xc0844bd0;
  if (*(int *)(*param_1 + 0x10) == -0x3f7bb430) {
    iVar3 = -0x1e;
  }
  else {
    if (*param_2 == -0x3f7bb430) {
      if (param_1[0xb] != 0) {
        return -0x16;
      }
      *(undefined4 *)(*param_1 + 0x10) = 0xc0844bd0;
    }
    param_1[3] = param_1[3] + 1;
    param_2[8] = (int)param_1;
    if ((((undefined *)param_2[7] != &DAT_c0819d98) &&
        (uVar2 = xlate_dir(&DAT_c0819d98,param_1), uVar2 < 0xfffff001)) &&
       (iVar3 = get_links(uVar2,*param_2,param_2[6]), iVar3 == 0)) {
      *(int *)(uVar2 + 0xc) = *(int *)(uVar2 + 0xc) + 1;
      iVar3 = param_2[6];
      piVar8 = (int *)*param_2;
      pcVar14 = (char *)*piVar8;
      if (pcVar14 == (char *)0x0) {
        iVar16 = 0x50;
        iVar12 = 0;
        iVar11 = 0;
      }
      else {
        iVar16 = 0;
        iVar11 = 0;
        piVar7 = piVar8;
        do {
          iVar6 = iVar11;
          sVar4 = strlen(pcVar14);
          piVar7 = piVar7 + 9;
          pcVar14 = (char *)*piVar7;
          iVar11 = iVar6 + 1;
          iVar16 = iVar16 + 1 + sVar4;
        } while (pcVar14 != (char *)0x0);
        iVar12 = iVar11 * 0x10;
        iVar16 = (iVar6 + 2) * 0x24 + iVar16 + 0x2c + iVar12;
      }
      piVar7 = (int *)__kmalloc(iVar16,0x24080c0);
      if (piVar7 == (int *)0x0) {
        iVar3 = -0xc;
LAB_c04cad4a:
        drop_sysctl_table(uVar2);
LAB_c04cad50:
        iVar12 = *param_2;
        bVar17 = iVar12 == -0x3f7bb430;
        if (bVar17) {
          uStack_34 = 0;
          iVar12 = *param_1;
        }
        if (bVar17) {
          *(undefined4 *)(iVar12 + 0x10) = uStack_34;
        }
        param_2[8] = 0;
        drop_sysctl_table(param_1);
        return iVar3;
      }
      pcVar14 = (char *)*piVar8;
      piVar13 = piVar7 + 0xb;
      piVar9 = (int *)((int)piVar13 + iVar12);
      __dest = piVar9 + iVar11 * 9 + 9;
      if (pcVar14 != (char *)0x0) {
        piVar1 = piVar9;
        do {
          sVar4 = strlen(pcVar14);
          mmiocpy(__dest,pcVar14,sVar4 + 1);
          *(undefined2 *)(piVar1 + 3) = 0xa1ff;
          *piVar1 = (int)__dest;
          __dest = (int *)((int)__dest + sVar4 + 1);
          piVar1[1] = iVar3;
          piVar8 = piVar8 + 9;
          pcVar14 = (char *)*piVar8;
          piVar1 = piVar1 + 9;
        } while (pcVar14 != (char *)0x0);
      }
      iVar3 = *(int *)(uVar2 + 0x18);
      iVar12 = *(int *)(uVar2 + 0x1c);
      *piVar7 = (int)piVar9;
      piVar7[5] = (int)piVar9;
      piVar7[6] = iVar3;
      piVar7[7] = iVar12;
      piVar7[9] = (int)piVar13;
      piVar7[1] = 0;
      piVar7[4] = 0;
      piVar7[8] = 0;
      piVar7[10] = 0;
      piVar7[2] = 1;
      piVar7[3] = 1;
      if (*piVar9 != 0) {
        do {
          piVar13[3] = (int)piVar7;
          piVar13 = piVar13 + 4;
          piVar9 = piVar9 + 9;
        } while (*piVar9 != 0);
      }
      piVar7[3] = iVar11;
      iVar3 = get_links(uVar2,*param_2,param_2[6]);
      if (iVar3 == 0) {
        iVar3 = insert_header(uVar2,piVar7);
        if (iVar3 != 0) {
          kfree(piVar7);
          goto LAB_c04cad4a;
        }
        drop_sysctl_table(uVar2);
      }
      else {
        kfree(piVar7);
        drop_sysctl_table(uVar2);
      }
    }
    puVar10 = (undefined4 *)*param_2;
    pcVar14 = (char *)*puVar10;
    if (pcVar14 != (char *)0x0) {
      puVar15 = puVar10;
      do {
        iVar12 = param_2[8];
        iVar16 = param_2[9];
        sVar4 = strlen(pcVar14);
        iVar3 = *(int *)(iVar12 + 0x2c);
        piVar8 = (int *)(iVar12 + 0x2c);
        iVar11 = ((int)puVar15 - (int)puVar10 >> 2) * -0x71c71c70;
        iVar12 = iVar16 + iVar11;
        if (iVar3 != 0) {
          do {
            __s = *(char **)(**(int **)(iVar3 + 0xc) +
                            (iVar3 - (*(int **)(iVar3 + 0xc))[9] >> 4) * 0x24);
            sVar5 = strlen(__s);
            __n = sVar4;
            if ((int)sVar5 <= (int)sVar4) {
              __n = sVar5;
            }
            iVar6 = memcmp(pcVar14,__s,__n);
            piVar8 = (int *)(iVar3 + 4);
            if (iVar6 == 0) {
              if ((int)(sVar4 - sVar5) < 0) goto LAB_c04cabca;
              if (sVar4 == sVar5) {
                printk(&DAT_c0757de0);
                sysctl_print_dir(param_2[8]);
                printk(&DAT_c0757dd8,*puVar15);
                erase_header(param_2);
                put_links(param_2);
                iVar3 = -0x11;
                goto LAB_c04cad50;
              }
LAB_c04cab8e:
              iVar6 = *piVar8;
            }
            else {
              if (-1 < iVar6) goto LAB_c04cab8e;
LAB_c04cabca:
              iVar6 = *(int *)(iVar3 + 8);
              piVar8 = (int *)(iVar3 + 8);
            }
            if (iVar6 == 0) break;
            iVar3 = iVar6;
          } while( true );
        }
        *(int *)(iVar16 + iVar11) = iVar3;
        *(undefined4 *)(iVar12 + 4) = 0;
        *(undefined4 *)(iVar12 + 8) = 0;
        *piVar8 = iVar12;
        rb_insert_color(iVar12,param_2[8] + 0x2c);
        puVar15 = puVar15 + 9;
        pcVar14 = (char *)*puVar15;
        if (pcVar14 == (char *)0x0) break;
        puVar10 = (undefined4 *)*param_2;
      } while( true );
    }
    iVar3 = 0;
  }
  return iVar3;
}
