// 功能：通用 bio 提交主入口：把 bio 放入当前任务 bio_list 模拟递归，逐层取出并调用 queue 的 make_request_fn；失败时按错误类型结束 bio，同时处理提交期间新产生的子 bio。
// 名称：generic_make_request
// 地址：0xc051b30c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 generic_make_request(int *param_1)

{
  code *pcVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  undefined4 *puVar5;
  int *piVar6;
  int *piVar7;
  undefined4 uVar8;
  int *piVar9;
  int *piStack_30;
  int *piStack_2c;
  int *piStack_28;
  int *piStack_24;

  iVar2 = generic_make_request_checks();
  if (iVar2 == 0) {
    return 0xffffffff;
  }
  iVar2 = *(int *)(((uint)&piStack_30 & 0xffffe000) + 0xc);
  puVar5 = *(undefined4 **)(iVar2 + 0x398);
  if (puVar5 != (undefined4 *)0x0) {
    *param_1 = 0;
    if ((undefined4 *)puVar5[1] == (undefined4 *)0x0) {
      *puVar5 = param_1;
    }
    else {
      *(undefined4 *)puVar5[1] = param_1;
    }
    puVar5[1] = param_1;
    return 0xffffffff;
  }
  if (*param_1 != 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0xc051b466);
    (*pcVar1)();
  }
  uVar8 = 0xffffffff;
  *(int ***)(iVar2 + 0x398) = &piStack_30;
  piStack_30 = (int *)0x0;
  piStack_2c = (int *)0x0;
  do {
    iVar2 = *(int *)(*(int *)(param_1[1] + 0x48) + 0x20c);
    piVar3 = (int *)blk_queue_enter(iVar2,0);
    if (piVar3 == (int *)0x0) {
      piStack_24 = piStack_2c;
      piStack_28 = piStack_30;
      piStack_30 = piVar3;
      piStack_2c = piVar3;
      uVar8 = (**(code **)(iVar2 + 0x50))(iVar2,param_1);
      blk_queue_exit(iVar2);
      piVar4 = piVar3;
      piVar7 = piVar3;
      piVar9 = piVar3;
      if (piStack_30 != (int *)0x0) {
        do {
          while( true ) {
            piVar6 = piStack_30;
            piStack_30 = (int *)*piVar6;
            if (piStack_30 == (int *)0x0) {
              piStack_2c = piStack_30;
            }
            *piVar6 = 0;
            if (iVar2 == *(int *)(*(int *)(piVar6[1] + 0x48) + 0x20c)) break;
            if (piVar4 == (int *)0x0) {
              piVar3 = piVar6;
              piVar4 = piVar6;
            }
            else {
              *piVar4 = (int)piVar6;
              piVar4 = piVar6;
            }
LAB_c051b398:
            if (piStack_30 == (int *)0x0) goto LAB_c051b3c0;
          }
          if (piVar7 == (int *)0x0) {
            piVar7 = piVar6;
            piVar9 = piVar6;
            goto LAB_c051b398;
          }
          *piVar7 = (int)piVar6;
          piVar7 = piVar6;
        } while (piStack_30 != (int *)0x0);
LAB_c051b3c0:
        if (piVar3 != (int *)0x0) {
          if (piStack_2c == (int *)0x0) {
            piStack_30 = piVar3;
          }
          else {
            *piStack_2c = (int)piVar3;
          }
          piStack_2c = piVar4;
        }
        if (piVar9 != (int *)0x0) {
          if (piStack_2c == (int *)0x0) {
            piStack_30 = piVar9;
          }
          else {
            *piStack_2c = (int)piVar9;
          }
          piStack_2c = piVar7;
        }
      }
      param_1 = piStack_30;
      if (piStack_28 != (int *)0x0) {
        param_1 = piStack_28;
        if (piStack_2c != (int *)0x0) {
          *piStack_2c = (int)piStack_28;
          param_1 = piStack_30;
        }
        piStack_2c = piStack_24;
      }
    }
    else {
      param_1[2] = -5;
      bio_endio(param_1);
      param_1 = piStack_30;
    }
    if (param_1 == (int *)0x0) {
      *(undefined4 *)(*(int *)(((uint)&piStack_30 & 0xffffe000) + 0xc) + 0x398) = 0;
      return uVar8;
    }
    piStack_30 = (int *)*param_1;
    if (piStack_30 == (int *)0x0) {
      piStack_2c = (int *)0x0;
    }
    *param_1 = 0;
  } while( true );
}
