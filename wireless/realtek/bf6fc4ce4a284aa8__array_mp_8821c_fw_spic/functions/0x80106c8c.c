// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_80106c74、FUN_80106b80，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_80106c8c
// 地址：0x80106c8c
// 组件：array_mp_8821c_fw_spic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x80036c8c。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
undefined4 FUN_80106c8c(int param_1,int param_2,int param_3,undefined1 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;

  if (((uint)(param_2 + param_1) <= uRam80100fd8) &&
     ((iVar1 = FUN_80106c74(param_1,param_2,uRam80100fd0), iVar1 == 0 ||
      (((iVar2 = FUN_80106c74(param_1,iVar1,uRam80037238), iVar2 == 0 ||
        (iVar3 = FUN_80106b80(param_1,iVar2,param_3,param_4), iVar3 != 0)) &&
       (iVar2 = FUN_80106b80(iVar2 + param_1,iVar1 - iVar2,param_3 + iVar2,param_4), iVar2 != 0)))))
     ) {
    iVar2 = FUN_80106c74(iVar1 + param_1,param_2 - iVar1,uRam80037238);
    if ((iVar2 == 0) ||
       (iVar3 = FUN_80106b80(iVar1 + param_1,iVar2,param_3 + iVar1,param_4), iVar3 != 0)) {
      uVar4 = FUN_80106b80(iVar1 + param_1 + iVar2,(param_2 - iVar1) - iVar2,param_3 + iVar2 + iVar1
                           ,param_4);
      return uVar4;
    }
  }
  return 0;
}
