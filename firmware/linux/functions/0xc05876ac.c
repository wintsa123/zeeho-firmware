// 功能：关闭指定 devres 组：关中断遍历组内节点，把匹配组的节点交给 release_nodes 释放，最后清理组节点。
// 名称：devres_close_group
// 地址：0xc05876ac
// 组件：Linux
// 反编译器：Ghidra 12.2

void devres_close_group(int param_1,code *param_2,code *param_3,int *param_4)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;

  disableIRQinterrupts();
  piVar4 = *(int **)(param_1 + 0x10c);
  piVar3 = (int *)(param_1 + 0x108);
  piVar1 = param_4;
  if (piVar4 != piVar3) {
    piVar2 = piVar4;
    do {
      while (param_3 = (code *)piVar2[2], param_3 != group_open_release + 1) {
LAB_c05876cc:
        piVar1 = (int *)piVar2[1];
        piVar2 = piVar1;
        if (piVar1 == piVar3) goto LAB_c058770e;
      }
      if (param_2 != (code *)0x0) {
        param_3 = (code *)piVar2[6];
        if (param_2 != param_3) goto LAB_c05876cc;
LAB_c05876e0:
        piVar1 = (int *)0x0;
        if (piVar2 != (int *)0x0) {
          piVar1 = piVar2 + 3;
          if (piVar1 != (int *)piVar2[3]) {
                    /* WARNING: Subroutine does not return */
            devres_free_part_0();
          }
          *(int **)(param_1 + 0x10c) = piVar1;
          piVar2[3] = (int)piVar3;
          piVar2[4] = (int)piVar4;
          *piVar4 = (int)piVar1;
          return;
        }
        break;
      }
      param_3 = (code *)(piVar2 + 3);
      if (param_3 == *(code **)param_3) goto LAB_c05876e0;
      piVar1 = (int *)piVar2[1];
      piVar2 = piVar1;
    } while (piVar1 != piVar3);
  }
LAB_c058770e:
  warn_slowpath_null("drivers/base/devres.c",0x259,param_3,piVar1,param_4);
  return;
}
