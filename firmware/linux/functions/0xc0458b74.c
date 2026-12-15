// 功能：禁用 cgroup 控制器：按后序顺序遍历 cgroup 子树，对 ss_mask 中已禁用的控制器检查 css_visible、清理目录并 kill_css 释放对应 css。
// 名称：cgroup_apply_control_disable
// 地址：0xc0458b74
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc0458bee) */

void cgroup_apply_control_disable(undefined4 param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *puStack_30;

  piVar1 = (int *)css_next_descendant_post_part_0();
  if (piVar1 != (int *)0x0) {
    puStack_30 = &DAT_c0817d14;
    do {
      iVar5 = *piVar1;
      if (*(int *)(iVar5 + 0x3c) << 0x1e < 0) {
        puVar4 = puStack_30;
        puVar6 = &DAT_c06d0dd8;
        do {
          iVar3 = iVar5;
          if (puVar4 != (undefined4 *)0x0) {
            iVar3 = *(int *)(iVar5 + (puVar4[0x11] + 0x23) * 4);
          }
          if (iVar3 != 0) {
            if ((*(int *)(iVar3 + 0xc) << 0x1e < 0) && (DAT_c0834741 == '\0')) {
              DAT_c0834741 = '\x01';
              warn_slowpath_null("kernel/cgroup.c",0xceb);
            }
            if (*(int *)(iVar3 + 0x24) != 0) {
              if (*(int *)(iVar5 + 0x24) == 0) {
                iVar2 = (int)(uint)*(ushort *)(*(int *)(iVar5 + 0xa8) + 4) >> (puVar4[0x11] & 0xff);
              }
              else {
                iVar2 = (int)(uint)*(ushort *)(*(int *)(iVar5 + 0x24) + 0x86) >>
                        (puVar4[0x11] & 0xff);
              }
              if (-1 < iVar2 << 0x1f) {
                kill_css(iVar3);
                goto LAB_c0458c06;
              }
            }
            iVar2 = css_visible(iVar3);
            if (iVar2 == 0) {
              css_clear_dir(iVar3);
              if ((code *)puVar4[5] != (code *)0x0) {
                (*(code *)puVar4[5])(iVar3);
              }
            }
          }
LAB_c0458c06:
          if (puVar6 == &DAT_c06d0df0) break;
          puVar4 = (undefined4 *)*puVar6;
          puVar6 = puVar6 + 1;
        } while( true );
      }
      piVar1 = (int *)css_next_descendant_post(piVar1,param_1);
    } while (piVar1 != (int *)0x0);
  }
  return;
}
