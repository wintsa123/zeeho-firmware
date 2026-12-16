// 功能：向请求队列插入请求的共同路径：处理 runtime PM 挂起通知，设置 req->q，按插入类型分支把请求挂到派发链表、插入 flush 请求、尝试与队列尾部请求合并，或交给调度器回调入队并更新哈希/last_merge，随后按需运行队列。
// 名称：__elv_add_request
// 地址：0xc05195d4
// 组件：Linux
// 反编译器：Ghidra 12.2

void __elv_add_request(int *param_1,int *param_2,int param_3)

{
  code *pcVar1;
  int *piVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined4 *puVar5;
  uint uVar6;
  int *piVar7;
  int iVar8;
  undefined8 uVar9;

  uVar4 = param_2[10];
  if (param_1[0x97] == 0) {
LAB_c0519634:
    iVar8 = param_2[0xb];
  }
  else {
    iVar8 = param_2[0xb];
    if ((uVar4 & 0x8000000) == 0) {
      iVar8 = param_1[0x99];
      param_1[0x99] = iVar8 + 1;
      if ((iVar8 != 0) || (1 < param_1[0x98] - 2U)) {
        uVar4 = param_2[10];
        goto LAB_c0519634;
      }
      __pm_runtime_resume(param_1[0x97],1);
      uVar4 = param_2[10];
      iVar8 = param_2[0xb];
    }
  }
  param_2[6] = (int)param_1;
  if ((uVar4 & 0x2000) == 0) {
    if (((uVar4 & 0x40000) == 0) && (param_3 == 6 || param_3 == 3)) goto switchD_c0519610_caseD_2;
switchD_c051968c_switchD:
    switch(param_3) {
    case 1:
    case 4:
      uVar4 = param_2[10];
switchD_c0519610_caseD_1:
      param_2[10] = uVar4 | 0x2000;
      iVar8 = *param_1;
      *(int **)(iVar8 + 4) = param_2;
      *param_2 = iVar8;
      param_2[1] = (int)param_1;
      *param_1 = (int)param_2;
      return;
    case 2:
      uVar4 = param_2[10];
      iVar8 = param_2[0xb];
switchD_c0519610_caseD_2:
      param_2[10] = uVar4 | 0x2000;
      param_2[0xb] = iVar8;
      elv_drain_elevator(param_1);
      puVar5 = (undefined4 *)param_1[1];
      param_1[1] = (int)param_2;
      *param_2 = (int)param_1;
      param_2[1] = (int)puVar5;
      *puVar5 = param_2;
      __blk_run_queue(param_1);
      return;
    case 5:
      uVar4 = param_2[10];
switchD_c0519610_caseD_5:
      param_2[10] = uVar4 | 0x2000;
      blk_insert_flush(param_2);
      return;
    case 6:
switchD_c0519610_caseD_6:
      if (-1 < param_1[0x81] << 0x17) {
        uVar3 = 0;
        if (param_1[2] != 0) {
          uVar9 = blk_attempt_req_merge(param_1,param_1[2],param_2);
          uVar3 = (undefined4)((ulonglong)uVar9 >> 0x20);
          if ((int)uVar9 != 0) {
            return;
          }
        }
        uVar4 = (param_1[0x81] & 0xffffU) >> 0xf;
        piVar7 = param_2;
        if (-1 < param_1[0x81] << 0x10) {
          while (piVar2 = (int *)elv_rqhash_find(param_1,uVar3,piVar7[0xe],piVar7[0xf]),
                piVar2 != (int *)0x0) {
            uVar9 = blk_attempt_req_merge(param_1,piVar2,piVar7);
            uVar3 = (undefined4)((ulonglong)uVar9 >> 0x20);
            if ((int)uVar9 == 0) break;
            uVar4 = 1;
            piVar7 = piVar2;
          }
          if (uVar4 != 0) {
            return;
          }
        }
      }
    case 3:
      if (param_2[9] == 1) {
        param_2[10] = param_2[10] | 0x1000;
        param_1[0xa5] = param_1[0xa5] + 1;
        if ((((param_2[9] == 1) && ((uint)param_2[0xb] >> 0x1d != 5)) &&
            ((param_2[10] & 0x100e300U) == 0)) && (elv_rqhash_add(param_1,param_2), param_1[2] == 0)
           ) {
          param_1[2] = (int)param_2;
        }
                    /* WARNING: Could not recover jumptable at 0xc0519742. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(*(int *)param_1[3] + 0x20))(param_1,param_2);
        return;
      }
      goto switchD_c0519610_caseD_3;
    }
  }
  else {
    if (param_2[9] == 1) {
      uVar6 = param_2[0xd];
      uVar4 = param_2[0xe];
      iVar8 = param_2[0xf];
      param_1[0x24] = (int)param_2;
      param_1[0x22] = uVar4 + (uVar6 >> 9);
      param_1[0x23] = iVar8 + (uint)CARRY4(uVar4,uVar6 >> 9);
      goto switchD_c051968c_switchD;
    }
    switch(param_3) {
    case 1:
    case 4:
      goto switchD_c0519610_caseD_1;
    case 2:
      goto switchD_c0519610_caseD_2;
    case 3:
      goto switchD_c0519610_caseD_3;
    case 5:
      goto switchD_c0519610_caseD_5;
    case 6:
      goto switchD_c0519610_caseD_6;
    }
  }
  printk(&DAT_c0760268,"__elv_add_request");
switchD_c0519610_caseD_3:
                    /* WARNING: Does not return */
  pcVar1 = (code *)software_udf(2,0xc0519798);
  (*pcVar1)();
}
