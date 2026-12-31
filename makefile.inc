
export PACKVER=current$(GENVER)
export GBCPROJECT=../gbc-$(PACKVER)
export DISTBIN=$(PWD)/../distbin
export CWD=$(PWD)
export BUILDCMD=gbc build
#export NVM=nvm use 16.0.0

ifeq (,$(wildcard $(PWD)/config.json))
	export NOCFG="missing $(PWD)/config.json"
else
	export CFG=--configuration $(PWD)/config.json
	#export CFG=--configuration $(PWD)/config.json --compile-mode prod --create-zip
endif
