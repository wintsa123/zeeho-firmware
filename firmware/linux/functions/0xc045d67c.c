// 功能：处理 UTS 命名空间字符串类 sysctl 的读写：读时 down_read 并经 mmiocpy 从 utsname 拷贝，写时 down_write 调 proc_dostring 更新并 poll notify。
// 名称：proc_do_uts_string
// 地址：0xc045d67c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4
proc_do_uts_string(undefined4 *param_1,int param_2,undefined4 param_3,undefined4 param_4,
                  undefined4 param_5)

{
  undefined4 uVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined1 **ppuVar7;
  undefined1 **ppuVar8;
  undefined4 auStack_98 [2];
  undefined1 *apuStack_90 [9];
  undefined1 auStack_69 [69];

  puVar5 = param_1;
  ppuVar7 = apuStack_90;
  do {
    puVar6 = puVar5 + 4;
    puVar2 = (undefined1 *)puVar5[1];
    puVar3 = (undefined1 *)puVar5[2];
    ppuVar8 = ppuVar7 + 4;
    puVar4 = (undefined1 *)puVar5[3];
    *ppuVar7 = (undefined1 *)*puVar5;
    ppuVar7[1] = puVar2;
    ppuVar7[2] = puVar3;
    ppuVar7[3] = puVar4;
    puVar5 = puVar6;
    ppuVar7 = ppuVar8;
  } while (puVar6 != param_1 + 8);
  *ppuVar8 = (undefined1 *)*puVar6;
  apuStack_90[1] = auStack_69;
  down_read(&DAT_c08088e0);
  mmiocpy(auStack_69,
          (void *)(*(int *)(*(int *)(*(int *)(((uint)auStack_98 & 0xffffe000) + 0xc) + 0x334) + 4) +
                  param_1[1] + 0x3f7fc454),0x41);
  up_read(&DAT_c08088e0);
  auStack_98[0] = param_5;
  uVar1 = proc_dostring(apuStack_90,param_2,param_3,param_4);
  if (param_2 == 0) {
    return uVar1;
  }
  down_write(&DAT_c08088e0);
  mmiocpy((void *)(param_1[1] + 0x3f7fc454 +
                  *(int *)(*(int *)(*(int *)(((uint)auStack_98 & 0xffffe000) + 0xc) + 0x334) + 4)),
          auStack_69,0x41);
  up_write(&DAT_c08088e0);
  proc_sys_poll_notify(param_1[6]);
  return uVar1;
}
